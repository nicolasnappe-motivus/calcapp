#include "mathutil.h"

int add(int a, int b)
{
    return a + b;
}

long fact(int n)
{
    if (n < 0 || n > MATHUTIL_MAX_FACT)
        return -1;

    long result = 1;
    for (int i = 2; i <= n; i++)
        result *= i;
    return result;
}

double mean(const int *values, size_t count)
{
    if (values == NULL || count == 0)
        return 0.0;

    long sum = 0;
    for (size_t i = 0; i < count; i++)
        sum += values[i];
    return (double)sum / (double)count;
}
