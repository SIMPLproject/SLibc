#ifndef MATH_H
#define MATH_H

#include <stdio.h>
#include "matrix.h"

double log(double x);
double exp(double x);
double pow(double x, double y);
double fabs(double x);

float sinf(float x);
float cosf(float x);

__attribute__((visibility("hidden")))
float __sindf(float x);
float __cosdf(float x);

#endif /* MATH_H */
