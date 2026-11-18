#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 100

inputRandomArray(int* array, int size) {
	for (int i = 0; i < size; i++) *(array + i) = rand() % 101;
}

printfarray(int* array, int size) {
	for (int i = 0; i < size; i++) {
		printf("%3d\t", array[i]);
		if ((i + 1) % 10 == 0) printf("\n");
	}
}

swap(int* x, int* y) {
	int temp;
	temp = *x;
	*x = *y;
	*y = temp;
}

selectionSort(int* array, int size) {
	int most;
	for (int i = 0; i < SIZE - 1; i++) {
		most = i;
		for (int j = i + 1; j < SIZE; j++) if (array[most] < array[j]) most = j;
		swap(&array[i], &array[most]);
	}
}

int main() {
	srand(time(NULL));


	int score[SIZE];
	inputRandomArray(score, SIZE);
	printfarray(score, SIZE);


	int number[SIZE];
	inputRandomArray(number, SIZE);
	selectionSort(number, SIZE);
	printfarray(number, SIZE);

	return 0;
}