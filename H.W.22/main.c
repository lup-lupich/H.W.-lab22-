#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include "function.h"

int main(void) {

	setlocale(LC_CTYPE, "RUS");

	double* ptr;
	int n;
	
	printf("Введите размер массива\n");
	scanf("%d", &n);

	if ((ptr = (double*)malloc(n * sizeof(double))) == NULL) {

		printf("Ошибка выделения памяти\n");
		return -1;
	 }

	fill_array(ptr, n);

	printf("%f", calculate(func, ptr, n));

	free(ptr);
	ptr = NULL;

	return 0;
}