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
	unsigned int num;

	count = 0;
	if (n < 0)
	{
		count += print_char('-');
		num = -(unsigned int)n;
	}
	else
	{
		num = n;
	}

	if (num / 10 != 0)
	{
		count += print_int(num / 10);
	}
	count += print_char((num % 10) + '0');
	return (count);
}

/**
 * format_check - prints one conversion based on its specifier
 * @spec: the character following the '%'
 * @args: pointer to the variadic argument list
 *
 * Return: number of characters printed
 */
int format_check(char spec, va_list *args)
{
	if (spec == 'c')
	{
		return (print_char(va_arg(*args, int)));
	}
	else if (spec == 's')
	{
		return (print_str(va_arg(*args, const char *)));
	}
	else if (spec == 'd' || spec == 'i')
	{
		return (print_int(va_arg(*args, int)));
	}
	else if (spec == '%')
	{
		return (print_char('%'));
	}
	return (print_char('%') + print_char(spec));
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
			if (format[i + 1] == '\0')
			{
				va_end(args);
				return (-1);
			}
			i++;
			count += format_check(format[i], &args);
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
