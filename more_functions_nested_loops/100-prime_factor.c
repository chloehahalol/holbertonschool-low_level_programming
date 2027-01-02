#include "main.h"
#include <stdio.h>

/**
 * largest_prime - finds and prints the largest prime number
 *
 * Return: 0 on success
 */
int main(void)
{
	unsigned long n;
	unsigned long divisor;
	unsigned long prime;

	divisor = 2;
	n = 612852475143;

	while (divisor <= n / divisor)
	{
		while (n % divisor == 0)
		{
			prime = divisor;
			n = n / divisor;
		}
		divisor++;
	}
	if (n > 1)
	{
		prime = n;
	}
	printf("%lu\n", prime);
	return (0);
}
