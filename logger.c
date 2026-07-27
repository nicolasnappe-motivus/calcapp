#include <stdarg.h>
#include <stdio.h>
#include "logger.h"

void log_msg(int level, const char *fmt, ...)
{
    const char *prefix;

    switch (level) {
        case LOG_WARN:  prefix = "WARN";  break;
        case LOG_ERROR: prefix = "ERROR"; break;
        default:        prefix = "INFO";  break;
    }

    fprintf(stderr, "[%s] ", prefix);

    va_list args;
    va_start(args, fmt);
    vfprintf(stderr, fmt, args);
    va_end(args);

    fprintf(stderr, "\n");
}
