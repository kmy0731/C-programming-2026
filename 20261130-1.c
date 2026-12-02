#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE1 10
#define SIZE2 16
#include "arrayUtill.h"

int main() {
	srand(time(NULL));

	int array1[SIZE1] = { 0 };
	int array2[SIZE1] = { 0 };

	randarray(array1, SIZE1);
	copyarray(array1, array2, SIZE1);

	printf("array1 ---> ");
	printfarray(array1, SIZE1);

	printf("array2 ---> ");
	printfarray(array2, SIZE1);

	int binary[SIZE2];
	int decimal = 13;

	dec_to_bin(binary, decimal, SIZE2);
	printfarray(binary, SIZE2);

	int dice[6] = { 0 };
	int count = 6000;

	dicetest(dice, count);
	printfarray(dice, 6);

	int lotto[6] = { 0 };
	lottogame(lotto, 6);
	printfarray(lotto, 6);

	int a[10] = { 0 };
	int max;
	int maxnum;
	randarray(a, 10);
	max = maxfindarray(a, 10);
	maxnum = maxfindarraynum(a, 10);

	printf("max = %d\n", max);
	printf("max[%d] = %d\n", maxnum, a[maxnum]);

	return 0;
}