#include "main.h"

/**
 * check_prime - check the numbers
 * @n: the number to check
 * @i: the divisible number
 *
 * Return: 1 if prime, else 0
 */
int check_prime (int n, int i)
{
	if (i > n / i)
	{
		return (1);
	}

	if (n % i == 0)
	{
		return (0);
	}

	return (check_prime(n, i + 1));
}

/**
 * is_prime_number - checks if number is a prime
 * @n: the number to check
 *
 * Return: 1 if prime, else 0
 */
int is_prime_number (int n)
{
	if (n < 2)
	{
		return (0);
	}

	return (check_prime(n, 2));
}
