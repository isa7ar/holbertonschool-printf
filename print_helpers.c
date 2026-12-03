#include "main.h"

/**
 * print_char - prints a single character
 * @c: character to print
 *
 * Return: number of characters printed, or -1 on failure
 */
int print_char(char c)
{
	if (write(1, &c, 1) != 1)
		return (-1);

	return (1);
}

/**
 * print_string - prints a string
 * @str: string to print
 *
 * Return: number of characters printed, or -1 on failure
 */
int print_string(const char *str)
{
	int count = 0;

	if (str == NULL)
		str = "(null)";

	while (*str != '\0')
	{
		if (print_char(*str) == -1)
			return (-1);

		count++;
		str++;
	}

	return (count);
}

/**
 * print_format - handles a conversion specifier
 * @specifier: conversion character
 * @args: variable argument list
 *
 * Return: number of characters printed, or -1 on failure
 */
int print_format(char specifier, va_list *args)
{
	if (specifier == 'd' || specifier == 'i')
		return (print_integer(va_arg(*args, int)));

	if (specifier == 'c')
		return (print_char((char)va_arg(*args, int)));

	if (specifier == 's')
		return (print_string(va_arg(*args, char *)));

	if (specifier == '%')
		return (print_char('%'));

	if (print_char('%') == -1)
		return (-1);

	if (print_char(specifier) == -1)
		return (-1);

	return (2);
}
