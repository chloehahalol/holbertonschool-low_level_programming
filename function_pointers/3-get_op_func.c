#include "3-calc.h"
#include <stddef.h>
#include <stdio.h>

/**
 * get_op_func - selects the right function to perform
 * the operation
 * @s: user input
 *
 * Return: pointer to function that returns an int
 */
int (*get_op_func(char *s))(int a, int b)
{
	op_t ops[] = {
		{"+", op_add},
		{"-", op_sub},
		{"*", op_mul},
		{"/", op_div},
		{"%", op_mod},
		{NULL, NULL}
	};

	int i;
	i = 0;

	/*Go through array & make sure op is not empty*/
	while (ops[i].op != NULL && s != NULL)
	{
		/*printf("Checking which operator to use...\n");
		printf("Is it%s?\n", ops[i].op);*/

		if (*s == (*ops[i].op))
		{
			/*printf("Success! The op is: %s\n", ops[i].op);*/
			return (ops[i].f);
		}
	
		i++;
	}
	return (NULL);
}
