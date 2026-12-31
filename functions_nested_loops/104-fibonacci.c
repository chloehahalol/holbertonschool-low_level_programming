#include <stdio.h>

/**
 * main - finds and prints the first 98 fib numbers 
 *
 * Return: 0 on success
 */
int main(void)
{
	int i;
	unsigned long n1, n2;
	unsigned long sum;

	i = 1;
	n1 = 1;
	n2 = 2;
	sum = 0;

	while (i <= 98)
	{
		sum = n1 + n2;
		n1 = n2;
		n2 = sum;
		printf("%lu", sum);
		if (i != 98)
		{
			printf(", ");
		}
		i++;
	}
	return (0);
}
