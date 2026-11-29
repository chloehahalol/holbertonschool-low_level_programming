#include <stdlib.h>
#include "3-calc.h"
#include <stdio.h>
#include <string.h>

/**
 * main - check the code
 * @argc: number of arguments
 * @argv: arguments received
 *
 * Return: Always 0.
 */
int main(int argc, char *argv[])
{
	int a;
	char *op;
	int b;
	int res;

	if (argc != 4)
	{
		printf("Error\n");
		return (98);
	}

	a = atoi(argv[1]);
	op = argv[2];
	b = atoi(argv[3]);
	res = 0;

	if (strchr("+-*/%", *op) == NULL || strlen(op) != 1)
	{
		printf("Error\n");
		return (99);
	}

	if ((*op == '/' || *op == '%') && b == 0)
	{
		printf("Error\n");
		return (100);
	}

	res = get_op_func(op)(a, b);
	printf("%d\n", res);

	return (0);
}

