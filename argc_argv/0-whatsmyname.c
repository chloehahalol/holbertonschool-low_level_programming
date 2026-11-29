#include <stdio.h>

/**
 * main - prints its name followed by a new line
 * @argc: Number of command-line arguments
 * @argv: Array of pointers to command-line argument strings
 *
 * Return: Always 0 (Success)
 */
int main(int argc, char *argv[])
{
	(void)argc;

	printf("%s", argv[0]);
	printf("\n");

	return (0);
}
