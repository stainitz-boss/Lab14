#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <stdint.h>
#include <inttypes.h>


int task1() {
	
	double* p_dbl;
	char* p_chr;
	int* p_int;

	printf("double*: %zu bytes\n", sizeof(p_dbl));
	printf("char*:   %zu bytes\n", sizeof(p_chr));
	printf("int*:    %zu bytes\n", sizeof(p_int));

	return 0;
}

int task2() {

	int x = 42;
	int* p1 = &x;
	int* p2 = p1;

	printf("p1: %p, p2: %p\n", (void*)p1, (void*)p2);
	printf("*p1 = %d, *p2 = %d\n", *p1, *p2);

	*p1 = 100;

	printf("x = %d, *p2 = %d\n", x, *p2);

	return 0;
}

int task3() {
	int x = 255;
	int* p = &x;

	printf("Адрес через %%p: %p\n", (void*)p);
	printf("Адрес через %%x: %x\n", (void*)p);
	printf("Значение x: %d\n", *p);

	uintptr_t address_value = (uintptr_t)(void*)p;
	printf("Числовое представление: %" PRIuPTR "\n", address_value);

	return 0;
}

task4() {
	int arr[3] = { 10, 20, 30 };
	int* p = &arr[0];

	printf("p     = %p\n", (void*)p);
	printf("p + 1 = %p\n", (void*)(p + 1));
	printf("p + 2 = %p\n", (void*)(p + 2));

	return 0;
}

task5() {
	double doubles[3] = { 1.1, 2.2, 3.3 };
	int integers[3] = { 10, 20, 30 };

	double* pd = doubles;
	int* pi = integers;

	printf("sizeof(double) = %zu\n", sizeof(double));
	printf("double*: %p -> %p\n", (void*)pd, (void*)(pd + 1));

	printf("sizeof(int) = %zu\n", sizeof(int));
	printf("int*:    %p -> %p\n", (void*)pi, (void*)(pi + 1));

	return 0;
}

task0() {
	int arr[] = {1,2,3,4,5,6,7,8,9,0};
	int* p = arr;
	int* p1 = arr + sizeof(arr) / sizeof(int)-1;
	while (p1 >= arr) {
		printf("%d", *p1);
		p1--;
	}
	return 0;
}

int main() {
	setlocale(LC_ALL, "RUS");
	task1();
	puts("\n");
	task2();
	puts("\n");
	task3();
	puts("\n");
	task4();
	puts("\n");
	task5("\n");
	puts("\n");
	task0("\n");
}
