#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 10

int main() {
	int score[SIZE];
	int max = 0;
	int min = 100;
	double avg = 0;
	srand(time(NULL));
	for (int i = 0; i < SIZE; i++) score[i] = rand() % 101;
	for (int i = 0; i < SIZE; i++) {
		avg += score[i];
		if (i % 10 == 0) printf("\n");
		printf("%3d ", score[i]);
	}
	printf("\n \n");

	for (int i = 0; i < SIZE; i++) {
		if (max < score[i]) max = score[i];
	}

	for (int i = 0; i < SIZE; i++) {
		if (min > score[i]) min = score[i];
	}

	avg /= SIZE;
	
	printf("max: %d, min: %d, avg: %.2lf", max, min, avg);

	return 0;
}