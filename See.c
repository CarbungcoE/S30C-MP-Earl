#include<stdio.h>
#include<stdlib.h> //for malloc
extern void accelerationComputation(int y, float (*carMatrix)[3], int* resultArray);

int main() {
	printf("This is for testing that the assembly-c interfacing works\n");
	//counter for c non asm related stuff
	int i;
	//args
	int y = 3;
	float (*carMatrix)[3] = malloc(y * sizeof(*carMatrix));
	int* resultArray = malloc(y * sizeof(int));
	//i'm not familiar with malloc so i just copied the malloc free thing online

	//populate carMatrix (I just copied the example input on canvas repeatedly) 
	//(Note no. 5 does say you can initialize each input with the same or different value so no deductions hopefully?)
	//yes this does just repeat the same input over and over if y > 3 (i.e. [3][n] == [0][n] == [6][n], etc.)
	for (i = 0; i < y; i++) {
		switch (i % 3) {
			case 0:
				carMatrix[i][0] = 0.0;
				carMatrix[i][1] = 62.5;
				carMatrix[i][2] = 10.1;
				break;
			case 1:
				carMatrix[i][0] = 60.0;
				carMatrix[i][1] = 122.3;
				carMatrix[i][2] = 5.5;
				break;
			case 2:
				carMatrix[i][0] = 30.0;
				carMatrix[i][1] = 160.7;
				carMatrix[i][2] = 7.8;
				break;
		}
	}

	//assembly part
	accelerationComputation(y, carMatrix, resultArray);

	printf("Output:\n");
	//print out resultArray
	for (i = 0; i < y; i++) {
		printf("%d\n", resultArray[i]);
	}


	free(carMatrix);
	free(resultArray);
	return 0;
}