#include <stdio.h>
#include <stdlib.h>
#include "3-calc.h"

/**
 * op_add - adds
 * @a: first int
 * @b: second int
 *
 * Return: sum of a and b
 */
int op_add(int a, int b)
{
	return (a + b);
}

/**
 * op_sub - subtracts
 * @a: first int
 * @b: second int
 *
 * Return: subtraction of a and b
 */
int op_sub(int a, int b)
{
	return (a - b);
}

/**
 * op_mul - multiplies
 * @a: first int
 * @b: second int
 *
 * Return: multiplication of a and b
 */
int op_mul(int a, int b)
{
	return (a * b);
}

/**
 * op_div - divides
 * @a: first int
 * @b: second int
 *
 * Return: division of a and b
 */
int op_div(int a, int b)
{
	return (a / b);
}

/**
 * op_mod - modular
 * @a: first int
 * @b: second int
 *
 * Return: modular of a and b
 */
int op_mod(int a, int b)
{
	return (a % b);
}
