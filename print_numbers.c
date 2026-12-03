#include "main.h"

/**
 * print_unsigned - prints an unsigned decimal number
 * @n: number to print
 *
 * Return: number of characters printed, or -1 on failure
 */
int print_unsigned(unsigned int n)
{
	int count = 0;
	int result;

	if (n >= 10)
	{
		result = print_unsigned(n / 10);
		if (result == -1)
			return (-1);

		count += result;
	}

	if (print_char('0' + (n % 10)) == -1)
		return (-1);

	return (count + 1);
}

/**
 * print_integer - prints a signed decimal integer
 * @n: integer to print
 *
 * Return: number of characters printed, or -1 on failure
 */
int print_integer(int n)
{
	unsigned int number;
	int count = 0;
	int result;

	if (n < 0)
	{
		if (print_char('-') == -1)
			return (-1);

		count++;
		number = 0U - (unsigned int)n;
	}
	else
		number = (unsigned int)n;

	result = print_unsigned(number);
	if (result == -1)
		return (-1);

	return (count + result);
}
