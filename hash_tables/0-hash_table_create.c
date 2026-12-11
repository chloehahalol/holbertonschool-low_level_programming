#include <stdlib.h>
#include "hash_tables.h"

/**
 * hash_table_create - create a hash table
 * @size: size of the array
 *
 * Return: a pointer to the newly created hash table
 */
hash_table_t *hash_table_create(unsigned long int size)
{
	hash_table_t *new;

	if (size == 0)
	{
		return (NULL);
	}

	new = malloc(sizeof(*new));

	if (new == NULL)
	{
		return (NULL);
	}

	new->size = size;
	new->array = calloc(size, sizeof(*new->array));

	if (new->array == NULL)
	{
		free(new);
		return (NULL);
	}

	return (new);
}

