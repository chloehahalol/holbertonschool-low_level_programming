#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "lists.h"

/**
 * create_node - creates a new node
 * @str: pointer to a string
 *
 * Return: a node object
 */
static list_t *create_node(const char *str)
{
	int length;
	list_t *new;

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
	new->next = NULL;
	return (new);
}

/**
 * add_node_end - adds a node at the end
 * @head: the first node
 * @str: the string of the new node to add
 *
 * Return: the memory add of the first node
 */
list_t *add_node_end(list_t **head, const char *str)
{
	list_t *new;
	list_t *temp;

	if (head == NULL || str == NULL)
	{
		return (NULL);
	}

	new = create_node(str); /*Create new node*/

	if (new == NULL)
	{
		return (NULL);
	}

	temp = *head; /*Iterate through list*/

	if (temp == NULL)
	{
		*head = new;
		return (new);
	}

	while (temp->next != NULL)
	{
		temp = temp->next;
	}

	temp->next = new; /*Set last add to new node*/

	return (new);
}

