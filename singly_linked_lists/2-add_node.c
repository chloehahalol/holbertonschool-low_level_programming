#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "lists.h"

/**
 * add_node - add a node at the start of the linked list
 * @head: double pointer to start of linked list
 * @str: string for new node
 *
 * Return: linked list address
 */
list_t *add_node(list_t **head, const char *str)
{
	list_t *new;
	unsigned int length;

	length = 0;

	new = malloc(sizeof(list_t));

	if (new == NULL)
	{
		return (NULL);
	}

	new->str = strdup(str);

	if (new->str == NULL)
	{
		free(new);
		return (NULL);
	}

	while (new->str[length] != '\0')
	{
		length++;
	}

	new->len = length;
	new->next = *head;

	*head = new;

	return (new);
}
