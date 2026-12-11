#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "hash_tables.h"

/**
 * create_node - creates a new node
 * @key: pointer to key of the node
 * @value: pointer to the value of the node
 *
 * Return: the newly created node else NULL
 */
static hash_node_t *create_node(const char *key, const char *value)
{
	hash_node_t *new;

	new = malloc(sizeof(*new));
	if (new == NULL)
	{
		return (NULL);
	}

	new->key = strdup(key);
	if (new->key == NULL)
	{
		free(new);
		return (NULL);
	}

	new->value = strdup(value);
	if (new->value == NULL)
	{
		free(new->key);
		free(new);
		return (NULL);
	}

	new->next = NULL;
	return (new);
}

/**
 * hash_table_set - adds an element to the hash table
 * @ht: pointer to hash table
 * @key: pointer to hash key
 * @value: pointer to value to be added
 *
 * Return: 1 on success, else 0
 */
int hash_table_set(hash_table_t *ht, const char *key, const char *value)
{
	unsigned long int index;
	hash_node_t *temp;
	hash_node_t *new;
	char *new_value;

	if (key == NULL || value == NULL || *key == '\0' || ht == NULL)
		return (0);

	index = key_index((const unsigned char *)key, ht->size);

	temp = ht->array[index];

	while (temp != NULL)
	{
		if (strcmp(temp->key, key) == 0) /*If key exists*/
		{
			new_value = strdup(value);

			if (new_value == 0)
			{
				return (0);
			}

			free(temp->value);
			temp->value = new_value;
			return (1);
		}
		temp = temp->next;
	}

	new = create_node(key, value);

	if (new == NULL)
		return (0);

	new->next = ht->array[index];
	ht->array[index] = new;

	return (1);
}
