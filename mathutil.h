#ifndef MATHUTIL_H
#define MATHUTIL_H

#include <stddef.h>

#define MATHUTIL_MAX_FACT 20

int    add(int a, int b);
long   fact(int n);
double mean(const int *values, size_t count);

#endif /* MATHUTIL_H */
