#include "stdio.h"

/**
 * main - adds even values in the Fibonacci sequence 
 *
 * Return: 0 on success
 */
int main(void)
{
	unsigned long n1, n2;
	int fsum;
	int even_sum;

	n1 = 1;
	n2 = 2;
	fsum = 0;
	even_sum = 0;

	while (n2 < 4000001)
	{
		if (n2 % 2 == 0)
		{
			even_sum += n2;
		}

		fsum = n1 + n2;
		n1 = n2;
		n2 = fsum;
	}
	printf("%d\n", even_sum);
	return (0);
}
