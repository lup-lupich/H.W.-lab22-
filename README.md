# Домашнее задание к работе 21

## Условие задачи
Реализовать функцию calculate (TFun prtf, double *x, int n), которая по заданной указателем prtf функции для значений массива х, размера n  
13. Вычисляет среднее аргументов максимального и минимального значений функции.

## 1. Алгоритм и блок-схема

### Алгоритм
1. **Начало**
2. **Конец**

### Блок-схема
![Блок-схема алгоритма](Images/SCHEMA_lab22.png) 

## 2. Реализация программы

```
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
```

## 3. Результаты работы программы

```
Введите размер массива
4
Введите 1 элемент: 42.4
Введите 2 элемент: 54.7
Введите 3 элемент: 13.5353
Введите 4 элемент: 7.159462
48.550000
```

## 4. Информация о разработчике

Лупачев Сергей бТИИ-262
