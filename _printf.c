#include "main.h"

/**
* print_char - print 1 character
* @c: the input character
*
* Return: Number of bytes written
*/
int print_char(const char c)
{
	return (write(1, &c, 1));
}

/**
* print_str - print a string
* @s: the input string
*
* Return: Number of bytes written
*/
int print_str(const char *s)
{
	int i;

	i = 0;
	if (s == NULL)
	{
		s = "(null)";
	}
	while (s[i] != '\0')
	{
		print_char(s[i]);
		i++;
	}
	return (i);
}

/**
* print_int - Print interger
* @n: input interger
*
* Return: Number of bytes written
*/
int print_int(int n)
{
	int count;

	if (n < 0)
	{
		count += print_char('-');
		n = -n;
	}

	if (n / 10 != 0)
	{
		count += print_int(n / 10);
	}
	print_char((n % 10) + '0');
	return (count);
}

/**
* _printf - print format
* @format: the input with format specifier
* @...: Input arguments
*
* Return: Number of bytes written
*/
int _printf(const char *format, ...)
{
	int i, count;
	va_list args;

	i = 0;
	count = 0;
	if (format == NULL)
	{
		return (-1);
	}

	va_start(args, format);

	while (format[i] != '\0')
	{
		if (format[i] == '%')
		{
			if (format[i + 1] == 'c')
			{
				i++;
				count += print_char(va_arg(args, int));
			}
			else if (format[i + 1] == 's')
			{
				i++;
				count += print_str(va_arg(args, const char *));
			}
			else if (format[i + 1] == '%')
			{
				i++;
				count += write(1, &format[i], 1);
			}
			else if (format[i + 1] == '\0')
			{
				va_end(args);
				return (-1);
			}
			else if ((format[i + 1] == 'd' || (format[i + 1] == 'i'))
			{
				i++;
				count += print_int(va_arg(args, int));
			}
			else
			{
				count += print_char(format[i]);
			}
		}
		else
		{
			count += write(1, &format[i], 1);
		}
		i++;
	}

	va_end(args);
	return (count);
}
