#include<stdio.h>
#include<stdlib.h> //for malloc
#include<time.h>
#define SAMPLE_SIZE 30 //sample size of tests
extern void accelerationComputation(int y, float (*carMatrix)[3], int* resultArray);

int main() {
	printf("This is for timing large batches of each number of y (1, 10, 100, 1000, 10000)\n");
	//counter for c non asm related stuff
	int i;
	//args
	int y = 1000000; //(10, 100, 1000, 10000)
	float (*carMatrix)[3] = malloc(y * sizeof(*carMatrix));
	int* resultArray = malloc(y * sizeof(int));
	//i'm not familiar with malloc so i just copied the malloc free thing online
	//time stuff
	clock_t start, end;
	double resultTimeArray[SAMPLE_SIZE];
	double finalAverageResultTime = 0.0;
	


	//same as see.c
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

	//timing
	for (i = 0; i < SAMPLE_SIZE; i++) {
		start = clock();
		accelerationComputation(y, carMatrix, resultArray);
		end = clock();
		resultTimeArray[i] = ((double)(end - start));
		finalAverageResultTime += resultTimeArray[i];
		printf("Iteration#%d time to exec: %f\n", i + 1, resultTimeArray[i]);
	}
	finalAverageResultTime /= SAMPLE_SIZE;
	printf("\nFinal Average Time to execute given number of cars = %d of a sample size %d: %f\n", y, SAMPLE_SIZE, finalAverageResultTime);


	free(carMatrix);
	free(resultArray);
	return 0;
}