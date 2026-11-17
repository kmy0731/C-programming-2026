#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

//1~4강
ch1_ch4() {
	//1강

	int a, b;
	//&연산자(주소연산자)
	scanf("%d, %d", &a, &b); //&a, &b 는 & 입력할 위치(주소)를 알려달라
	printf("%d, %d\n", a, b); //a, b는 "값"을 받아 출력

	//주소는 16진수 바이트 단위로 구성되있습니다.
	//int는 4바이트, double은 8바이트, char는 1바이트

	a = 10;
	// a는 변수 안의 값인 10을 &a는 변수의 주소를
	printf("%d \m%p \n", a, &a, a);
	//%d a는 값을 출력하고 %p &a는 a의 주소를 출력 %p a는 10번 주소를 출력하게 됩니다.

	//2강

	//변수* p; 로 포인터 변수 선언(변수 *p; 도 가능)
	int i = 10;
	int* p;
	//int i 와 int* p 의 차이 int i 는 int 값을 저장 int* p 는 int 주소를 저장

	p = &i;
	// p에 i의 주소를 저장
	//int* p = &i; 한줄 선언
	//이중 주소 선언도 가능하다 int* q = &&p;  이 경우에는 중첩될수록 주소 연산자가 늘어난다

	// int i; -> int* pi = &i;
	// double d; -> double* pd = &d;
	// char c; -> char* pc = &c;

	//3강

	//	* 간접 참조 연산자
	printf("%d\n", *p);
	// 출력 변수 i / %d, *p 는 %d, i 와 같다
	*p = 20; // 식과 i = 20과 같기에 i의 값이 20으로 저장된다.

	// 선언 *와 식의 *은 서로 다른 기능을 한다.
	// 선언 *은 포인터 변수를 선언하는 것이고
	// 식의 *은 포인터 변수의 주소로 찾아가는 것이다.

	// i, &i / p, &p / *p	i = *p / &i = p / &p는 p의 주소값

	//4강

	// int* p;	/ *p = 20;
	// *p는 지금 지정된 주소가 없기에 프로그램이 망가지거나 경고가 뜨며 강제 종료가 될 가능성이 있습니다.

	// p = i;	는 i가 10일때 p에 주소 10이 들어가 10번 주소에 입력된다
	// 그렇기에 기본적으로 처음에 입력할 주소가 없다면
	// int* p = NULL;	이라고 선언한다. (4강 4쪽 질문)
	// void*를 활용해도 좋은데 void는 자료형이 정해지지 않은 포인터이다 
	//(주소만 있고 몇 바이트를 읽을지 모르므로, *로 바로 읽을 수 없습니다)
	void* pv = NULL;
	if (p != NULL) *p = 30; // NULL 선언을 안했다면 쓰레기값 때문에 걸러지지 않는다.
}

//5강
swap1(int x, int y) {
	int t = x;
	x = y;
	y = t;
}

swap2(int* x, int* y) {
	int t = *x;
	*y = *x;
	*x = t;
}

int main() {
	//1~4강
	ch1_ch4();

	//5강
	int a = 3, b = 7;

	swap1(a, b);
	printf("%d %d", a, b); // 실행결과 3 7

	swap2(&a, &b);
	printf("%d %d", a, b); // 실행결과 7 3


	return 0;
}