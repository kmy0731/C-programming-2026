#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 10

//선택 정렬
exerc1() {
	int number[SIZE];
	int most, temp;
	srand(time(NULL));

	for (int i = 0; i < SIZE; i++) number[i] = rand() % 101;

	for (int i = 0; i < SIZE - 1; i++) {
		most = i;
		for (int j = i + 1; j < SIZE; j++) if (number[most] < number[j]) most = j;
		temp = number[i];
		number[i] = number[most];
		number[most] = temp;
	}

	for (int i = 0; i < SIZE; i++) {
		printf("%3d ", number[i]);
		if ((i + 1) % 10 == 0) printf("\n");
	}
}

//버블 정렬
exerc2() {
	int number[SIZE];
	int temp;
	srand(time(NULL));

	for (int i = 0; i < SIZE; i++) number[i] = rand() % 101;

	for (int i = 0; i < SIZE - 1; i++) {
		for (int j = 0; j < SIZE - 1; j++) {
			if (number[j] < number[j+1]) {
				temp = number[j];
				number[j] = number[j + 1];
				number[j + 1] = temp;
			}
		}
	}

	for (int i = 0; i < SIZE; i++) {
		printf("%3d ", number[i]);
		if ((i + 1) % 10 == 0) printf("\n");
	}
}

int main() {

	//선택 정렬
	//exerc1();

	//버블 정렬
	//exerc2();

	return 0;
}
