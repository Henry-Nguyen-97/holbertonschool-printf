# holbertonschool-printf
A simple implementation of the C standard library’s printf function, written as a team project.

**Description**

`_printf` writes formatted output to standard output and returns the number of characters printed, excluding the terminating null byte used by strings.

_printf writes formatted output to standard output and returns the number of characters printed.

This project handles the following conversion specifiers:
```
	%c — prints a character
	%s — prints a string
	%% — prints a percent sign
	%d — prints a signed decimal integer
	%i — prints a signed decimal integer
```
Flags, field width, precision, and length modifiers are not supported.
It does not implement flags, field width, precision, or length modifiers.

### Prototype
```
int print_char(const char c);`
`int print_str(const char *s);`
`int print_int(int n);`
`int format_check(char spec, va_list *args);`
`int _printf(const char *format, ...);`
```
**Requirements**
```
    Compiled with GCC on Ubuntu 20.04 LTS
    Uses the -Wall -Werror -Wextra -pedantic -std=gnu89 compiler options
    Follows the Betty coding style
    Uses no global variables
    Function prototypes are declared in main.h
```
**Compilation**

Compile the project’s source files with:
`gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c`

Add a test main function when testing locally. Do not include that test main.c in the project root when submitting.
**Example**
```
#include "main.h"

int main(void)
{
	_printf("Hello, %s! %%\n", "world");
	return (0);
}
```
**Expected output:**
`Hello, world! %`

**Authors**
Henry Nguyen
Travis Pirchan

## Collaborative Project to build our own version of the C `printf` function.
