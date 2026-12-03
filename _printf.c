#include "main.h"

/**
 * _printf - prints output according to a format
 * @format: format string
 *
 * Return: number of characters printed, or -1 on failure
 */
int _printf(const char *format, ...)
{
	va_list args;
	int count = 0;
	int result;

	if (format == NULL)
		return (-1);

	va_start(args, format);

	while (*format != '\0')
	{
		if (*format == '%')
		{
			format++;
			if (*format == '\0')
			{
				va_end(args);
				return (-1);
			}
			result = print_format(*format, &args);
		}
		else
			result = print_char(*format);

		if (result == -1)
		{
			va_end(args);
			return (-1);
		}

		count += result;
		format++;
	}

	va_end(args);
	return (count);
}
