#include <stdio.h>
#include <stdlib.h>

/**
 * main - adds ints
 * @argc: number of arguments
 * @argv: arguments to be added
 *
 * Return: 1 on success, 0 on failure
 */
int main(int argc, char *argv[])
{
	int a = 1;
	int b = 0;
	int sum = 0;

	while (a < argc)
	{
		while (argv[a][b] != '\0')
		{
			if (argv[a][b] < '0' || argv[a][b] > '9')
			{
				printf("Error\n");
				return (1);
			}
			b++;
		}
		sum += atoi(argv[a]);
		a++;
	}

	printf("%d\n", sum);
	return (0);
}
