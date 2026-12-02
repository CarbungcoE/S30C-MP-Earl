#include<stdio.h>
#include<stdlib.h> //for malloc
extern void accelerationComputation(int y, float (*carMatrix)[3], int* resultArray);

int main() {
	printf("This is for testing that the logic of the calculation is correct\n");
	//counter for c non asm related stuff
	int i;
	//args
	int y = 4;
	float (*carMatrix)[3] = malloc(y * sizeof(*carMatrix));
	int* resultArray = malloc(y * sizeof(int));
	//i'm not familiar with malloc so i just copied the malloc free thing online

	//populate carMatrix with our test cases in logic
	for (i = 0; i < y; i++) {
		switch (i % 4) {
			case 0: //regular random case
				carMatrix[i][0] = 12.0;
				carMatrix[i][1] = 1320.0;
				carMatrix[i][2] = 31;
				break;
			case 1: //big number resulting in an int > 2billion
				carMatrix[i][0] = 0.0;
				carMatrix[i][1] = 1000000000000.0;
				carMatrix[i][2] = 1;
				break;
			case 2: //negative (this shouldn't be an actual case)
				carMatrix[i][0] = 0.0;
				carMatrix[i][1] = -100000.0;
				carMatrix[i][2] = 1;
				break;
			case 3: //zeroes
				carMatrix[i][0] = 0.0;
				carMatrix[i][1] = 0.0;
				carMatrix[i][2] = 1;
				break;
			default: //so that if i comment out a case, the program doesn't poop itself
				carMatrix[i][0] = 0.0;
				carMatrix[i][1] = 10.0;
				carMatrix[i][2] = 1;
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