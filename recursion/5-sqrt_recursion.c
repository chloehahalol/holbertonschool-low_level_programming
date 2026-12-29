#include "main.h"

/**
 * find_sqrt - finds the square root
 * @n: the number to find
 * @i: possible square root
 *
 * Return: the square root
 */
int find_sqrt(int n, int i)
{
	if ((long)i * i == n)
	{
		return (i);
	}

	if ((long)i * i > n)
	{
		return (-1);
	}

	return (find_sqrt(n, i + 1));
}

/**
 * _sqrt_recursion - returns the natural square root
 * @n: the number
 *
 * Return: the square root
 */
int _sqrt_recursion(int n)
{
	if (n < 0)
	{
		return (-1);
	}

	return (find_sqrt(n, 0));
}
