#include <stdio.h>
#include <stdlib.h>

/**
 * main - adds ints
 * @argc: number of arguments
 * @argv: arguments to be added

 * Return: 1 on success, 0 on failure
 */
int main(int argc, char *argv[])
{
	int a = 1;
	int sum = 0;

	while (a < argc)
	{
		if (atoi(argv[a]) == 0)
		{
			printf("Error\n");
			return (1);
		}
		sum += atoi(argv[a]);
		a++;
	}

	printf("%d\n", sum);
	return (0);

}
