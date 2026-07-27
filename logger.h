#ifndef LOGGER_H
#define LOGGER_H

#define LOG_INFO  0
#define LOG_WARN  1
#define LOG_ERROR 2

void log_msg(int level, const char *fmt, ...);

#endif /* LOGGER_H */
