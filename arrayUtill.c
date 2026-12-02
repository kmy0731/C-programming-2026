//아래 두 include 없이 실행했을때도 정상적으로 실행되던데 이유를 잘 모르겠습니다.
#include <stdio.h>
#include <stdlib.h>

int maxfindarray(int* array, int size) {
	int max = 0;
	max = *(array);
	for (int i = 1; i < size; i++) {
		if (max < array[i]) max = *(array + i);
	}
	return max;
}

int maxfindarraynum(int* array, int size) {
	int max = 0;
	for (int i = 1; i < size; i++) {
		if (array[max] < array[i]) max = i;
	}
	return max;
}

void printfarray(int* start, int size) {
	for (int i = 0; i < size; i++) printf("%d ", start[i]);
	printf("\n");
}

void randarray(int* rdm, int size) {
	for (int i = 0; i < size; i++) rdm[i] = rand() % 1000;
}

void copyarray(int* source, int* target, int size) {
	for (int i = 0; i < size; i++) *(target + i) = source[i];
}

void initarray(int* array, int size, int initval) {
	for (int i = 0; i < size; i++) array[i] = initval;
}

void dec_to_bin(int* bin, int dec, int size) {
	initarray(bin, size, 0);
	int mod;
	while (dec != 0) {
		size--;
		mod = dec % 2;
		bin[size] = mod;
		dec /= 2;
		if (size < 0) {
			printf("array is full\n");
			break;
		}
	}
}

void dicetest(int* dice, int count) {
	int number = 0;
	for (int i = 0; i < count; i++) {
		number = rand() % 6;
		dice[number]++;

	}
}

int checkarray(int* lotto, int size, int number) {
	for (int i = 0; i < size; i++) {
		if (lotto[i] == number) {
			return 1;
		}
	}
	return 0;
}

void lottogame(int* lotto, int size) {
	initarray(lotto, size, 0);
	int number;
	int flag;
	for (int i = 0; i < size; i++) {
		number = rand() % 45 + 1;
		flag = checkarray(lotto, i - 1, number);
		if (flag == 1) {
			i--;
		}
		else {
			*(lotto + i) = number;
		}
	}
}