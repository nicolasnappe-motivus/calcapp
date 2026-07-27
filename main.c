#include <stdio.h>
#include <stdlib.h>
#include "mathutil.h"
#include "logger.h"

int main(int argc, char *argv[])
{
    if (argc != 3) {
        fprintf(stderr, "Usage: %s <a> <b>\n", argv[0]);
        return 1;
    }

    int a = atoi(argv[1]);
    int b = atoi(argv[2]);

    int sum = add(a, b);
    log_msg(LOG_INFO, "add(%d, %d) = %d", a, b, sum);

    long f = fact(a);
    if (f < 0)
        log_msg(LOG_WARN, "fact(%d) is out of range (max %d)", a, MATHUTIL_MAX_FACT);
    else
        log_msg(LOG_INFO, "fact(%d) = %ld", a, f);

    int values[] = { a, b, sum };
    double m = mean(values, 3);
    log_msg(LOG_INFO, "mean(%d, %d, %d) = %.2f", a, b, sum, m);

    return 0;
}
