#include "main.h"
#include <stdio.h>

/**
 * main - computes the sum of multiples of 3 or 5 below 1024
 *
 * Return: 0 on success
 */
int main(void)
{
	/*
	 * Iterate from 0 to 1023
	 * Check if it's a multiple of 3 or 5
	 * if it is, add to sum
	 * continue up to 1023
	 * print final sum and new line
	 */

	int i;
	int sum;

	i = 0;
	sum = 0;

	while (i < 1024)
	{
		if (i % 3 == 0 || i % 5 == 0)
		{
			sum = sum + i;
		}

		i++;
	}

	printf("%d\n", sum);

	return (0);
}
