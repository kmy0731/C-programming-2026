#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

//6강~7강
ch6_ch7() {
	// 6강
	printf("%zu ", sizeof(char*));
	printf("%zu ", sizeof(int*));
	printf("%zu\n", sizeof(double*));
	// 자료형이 달라도 포인터의 크기는 모두 4이다
	// 하지만 16진수 기준 char는 1바이트, int는 4, double은 8바이트 크기이다
	// int 포인터에 +1을하면 0x0000에서 0x0004가 되고
	// char 포인터에 +1을하면 0x0000에서 0x0001이 된다

	//되는 것
	//p + 1;  p - 1;   다음 칸, 이전 칸
	//p++;    p--;     p 자체를 이동
	//q - p;           같은 배열 안: 칸 수 차이

	//안되는 것
	//p + q;   주소 + 주소: 의미 없음
	//p * 2;   곱셈 불가
	//p / 2;   나눗셈 불가

	// 7강
	int a[3] = { 10, 20, 30 };
	printf("%p\n", a);
	printf("%p\n", &a[0]);
	// 위 두 printf의 출력은 같은 값을 출력한다.

	// a + 1은 a[1] / a + i 는 a[i]이다
	//a[0] = *(a + 0)
	//a[1] = *(a + 1)
	//a[2] = *(a + 2)

	int* p = a;
	for (int i = 0; i < 3; i++) {
		printf("%d ", *(p + i));
	}
}

//8강
void printArr(int arr[], int n) {
	for (int i = 0; i < n; i++)
		printf("%d ", arr[i]);
}

//void printArr(int arr[], int n)
//void printArr(int* arr, int n)
//같은뜻

void f(int* arr) {
	printf("%zu\n", sizeof(arr)); // 포인터
}

void readArr(int* arr, int n) {
	for (int i = 0; i < n; i++)
		scanf("%d", &arr[i]);
}

void doubleALL(int* arr, int size) {
	for (int i = 0; i < size; i++) {
		arr[i] = *(arr+i) * 2;
	}
}

int main() {
	
	//6강~7강
	//ch6_ch7();

	//8강
	int a[5] = { 10, 20, 30, 40, 50 };
	printArr(a, 5);
	printf("\n");

	printf("%zu\n", sizeof(a)); //20
	f(a); //32비트일시 4가 출력다만 64비트 상황에선 8이 출력된다.
	printf("\n");
	// 메인에선 5배열이지만 함수에선 1배열이라 값이 다르다

	//readArr(a, 5);

	doubleALL(a, 5);
	printArr(a, 5);

	return 0;
}