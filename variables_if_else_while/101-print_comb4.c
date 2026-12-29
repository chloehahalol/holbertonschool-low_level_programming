#include <stdio.h>

/**
 * main - prints all comb of 3 digits
 *  
 * Return: 0 when successful.
 */
int main(void)
{
	int z;
	int i;
	int j;

	i = 0;

	while (i < 8)
	{
		j = i + 1;
		while (j < 9)
		{
			z = j + 1;
			while (z < 10)
			{	
				putchar('0' + i);
				putchar('0' + j);
				putchar('0' + z);
				if (i != 7)
				{
					putchar(',');
					putchar(' ');
				}
				z++;
			}
			j++;
		}
		i++;
	}
	putchar('\n');

	return (0);

}
