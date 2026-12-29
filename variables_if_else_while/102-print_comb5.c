#include <stdio.h>

/**
 * main - prints all combos of 2 two-digit numbers
 *
 * Return: 0 when successful.
 */
int main(void)
{
	int first;
	int second;

	first = 0;

	while (first < 99)
	{
		second = first + 1;

		while (second < 100)
		{
			/* Print both numbers */
			putchar('0' + first / 10);
			putchar('0' + first % 10);
			/* Print separator if necessary */
			putchar(' ');
			putchar('0' + second / 10);
			putchar('0' + second % 10);
			if (first != 98)
			{
				putchar(',');
				putchar(' ');
			}
			second++;
		}
		first++;
	}
	putchar('\n');

	return (0);
}
