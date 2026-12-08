#include "main.h"
#include <stdarg.h>

/**
 * print_str - prints %s
 * @args: pointer to the users arguments
 *
 * Return: amount of bytes written
 */
int print_str(va_list *args)
{
	char *str;
	int count;

	count = 0;

	str = va_arg(*args, char*);

	if (str == NULL)
	{
		str = "(null)";
	}

	while (*str != '\0')
	{
		if (write(1, str, 1) == -1)
		{
			return (-1);
		}
		count++;
		str++;
	}

	return (count);
}

/**
 * print_char - prints characters with the %c
 * @args: pointer to user's arguments
 *
 * Return: amount of bytes written
 */
int print_char(va_list *args)
{
	char c;

	c = va_arg(*args, int);

	return (write(1, &c, 1));
}

/**
 * _printf - Produces the output according to the format
 * @format: Pointer to the format string
 *
 * Return: The number of characters printed
 */
int _printf(const char *format, ...)
{
	va_list args;
	int tot_count;
	int count;

	tot_count = 0;

	if (format == NULL)
	{
		return (-1);
	}

	va_start(args, format);

	while (*format != '\0')
	{
		if (*format == '%')
		{
			if (*(format + 1) == '\0')
			{
				va_end(args);
				return (-1);
			}
			if (*(format + 1) == 'c')
			{

				if (print_char(&args) == -1)
				{
					va_end(args);
					return (-1);
				}
				tot_count++;
			}
			else if (*(format + 1) == 's')
			{
				count = print_str(&args);

				if (count == -1)
				{
					va_end(args);
					return (-1);
				}
				else
				{
					tot_count = tot_count + count;
				}
			}

			else if (*(format + 1) == '%')
			{
				if (write(1, format, 1) == -1)
				{
					va_end(args);
					return (-1);
				}
				tot_count++;
			}
			else
			{
				count = write(1, format, 2);

				if (count != 2)
				{
					va_end(args);
					return (-1);
				}
				else
				{
					tot_count = tot_count + count;
				}

			}
			format++;

		}
		else if (write(1, format, 1) == -1)
		{
			va_end(args);
			return (-1);
		}
		else
		{
			tot_count++;
		}
		format++;
	}

	va_end(args);
	return (tot_count);
}

