#include <stdio.h>

/**
 * main - prints number of arguments passed
 * @argc: number of arguments passed
 * @argv: array of points to command-line argument
 *
 * Return: Always 0 on success
 */
int main(int argc, char *argv[])
{
	(void)argv;

	printf("%d", argc - 1);
	printf("\n");
	return (0);
}
