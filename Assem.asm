section .text
bits 64
default rel

global accelerationComputation


accelerationComputation:
	; rcx = y, rdx = *carMatrix, r8 = *resultArray
	sub rsp, 40
	
	; let rax be our counter
	mov rax, 0

loop:
	; termination
	cmp rax, rcx
	jge end

	; let rbx be our array indexer offset multiplier thing
	mov rbx, rax
	imul rbx, 12

	; 1st 2nd 3rd col per row
	movss xmm0, [rdx + rbx]
	movss xmm1, [rdx + rbx + 4]
	movss xmm2, [rdx + rbx + 8]

	
	; index r8/resultArray to store the result
	mov r10, rax
	imul r10, 4 
	movss [r8 + r10], xmm0

	
	; for(int i = 0; .. ; i++) thing, assembly edition but instead of i we repurpose rax
	inc rax
	jmp loop



end:
	add rsp, 40
	ret