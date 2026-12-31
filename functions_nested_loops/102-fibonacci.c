#include <stdio.h>

/**
 * main - prints the first Fibonacci numbers
 *
 * Return: 0 on success
 */
int main(void)
{
	/*
	 * For 50 times
	 * Add each value
	 * Print value followed by a comma and space
	 * print new line
	 */

	int i;
	unsigned long n1, n2;
	unsigned long sum;

	i = 1;
	n1 = 0;
	n2 = 1;
	sum = 0;

	while (i < 51)
	{
		sum = n1 + n2;
		n1 = n2;
		n2 = sum;
		printf("%lu", sum);
		if (i != 50)
		{
			printf(", ");
		}
		i++;
	}

	printf("\n");

	return (0);
}

