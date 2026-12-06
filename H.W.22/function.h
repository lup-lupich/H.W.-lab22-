#ifndef FUNCTION_H
#define FUNCTION_H

typedef double (*TFun) (double);
void fill_array(double* p, int size);
double func(double x);
double calculate(TFun ptrf, double* x, int n);

#endif