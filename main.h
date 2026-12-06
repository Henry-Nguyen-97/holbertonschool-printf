#ifndef MAIN_H
#define MAIN_H

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>

int print_char(const char c);
int print_str(const char *s);
int print_int(int n);
int format_check(char spec, va_list *args);
int _printf(const char *format, ...);

#endif
