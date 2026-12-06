#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "function.h"

void fill_array(double* p, int size) {

	for (int i = 0; i < size; i++) {
		double temp;
		printf("Введите %d элемент: ", i + 1);
		scanf("%lf", &temp);
		p[i] = temp;
	}
}

double func(double x) {

	return pow(x, 2) / sqrt(fabs(x));
}

double calculate(TFun ptrf, double* x, int n) {

	double x_min = x[0];
	double y_min = ptrf(x[0]);
	double x_max = x_min;
	double y_max = y_min;

	for (int i = 1; i < n; i++) {
		if (ptrf(x[i]) < y_min) {
			x_min = x[i];
			y_min = ptrf(x[i]);
		}
		if (ptrf(x[i]) > y_max) {
			x_max = x[i];
			y_max = ptrf(x[i]);
		}
	}

	return (x_min + x_max) / 2;
}