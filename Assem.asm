section .data
kmToM dd 1000.0
sToH dd 3600.0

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

	; let r9 be our array indexer offset multiplier thing
	mov r9, rax
	imul r9, 12

	; 1st 2nd 3rd col per row
	movss xmm0, [rdx + r9]
	movss xmm1, [rdx + r9 + 4]
	movss xmm2, [rdx + r9 + 8]

	; calculate and keep result in xmm1 (convert to int and store in r11) 
	subss xmm1, xmm0
	divss xmm1, xmm2
	mulss xmm1, [kmToM]
	divss xmm1, [sToH]
	
	cvtss2si r11, xmm1

	; index r8/resultArray to store the result (r11d cuz we want the lower half of r11; i get memory heap errors otherwise)
	mov r10, rax
	imul r10, 4 
	mov [r8 + r10], r11d

	
	; for(int i = 0; .. ; i++) thing, assembly edition but instead of i we repurpose rax
	inc rax
	jmp loop



end:
	add rsp, 40
	ret