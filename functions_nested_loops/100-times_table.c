#include "main.h"
#include <stdio.h>

/**
 * print_times_table - prints the n times tables starting with 0
 * @n: number to do the times table
 */
void print_times_table(int n)
{
	int i;
	int j;
	int multiply;
	int left;
	int right;
	int middle;

	if (n > 15 || n < 0)
	{
		return;
	}

	for (i = 0; i <= n; i++)
	{
		for (j = 0; j <= n; j++)
		{
			if (j != 0)
			{
				_putchar(',');
				_putchar(' ');
			}

			multiply = i * j;

			if (multiply > 9 && multiply < 100)
			{
				_putchar(' ');
				left = multiply / 10;
				right = multiply % 10;
				_putchar('0' + left);
				_putchar('0' + right);
			}
			else if (multiply > 99)
			{
				left = multiply / 100;
				middle = ((multiply / 10) % 10);
				right = (multiply / 100) % 10;		
				_putchar('0' + left);
				_putchar('0' + middle);
				_putchar('0' + right);
			}
			else if (j == 0)
			{
				_putchar('0' + multiply);
			}
			else
			{
				_putchar(' ');
				_putchar(' ');
				_putchar('0' + multiply);
			}
		}					
		_putchar('\n');
	}
}
