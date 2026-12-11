#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "lists.h"

/**
 * create_node - creates an empty node
 * @n: number of the element
 *
 * Return: pointer to a node
 */
dlistint_t *create_node(const int n)
{
	dlistint_t *new;

	new = malloc(sizeof(dlistint_t));

	if (new == NULL)
	{
		return (NULL);
	}

	new->n = n;
	new->prev = NULL;
	new->next = NULL;

	return (new);
}

/**
 * add_dnodeint_end - adds a new node at the end
 *
 * @head: points to the head pointer
 * @n: number of the element
 *
 * Return: Address of the new element
 */
dlistint_t *add_dnodeint_end(dlistint_t **head, const int n)
{
	dlistint_t *new;
	dlistint_t *temp;

	if (head == NULL) /* If the dbl pointer points to nothing */
	{
		return (NULL);
	}

	new = create_node(n);

	if (new == NULL)
	{
		return (NULL);
	}

	temp = *head;

	if (temp == NULL) /* if the first node does not exist*/
	{
		*head = new;
		return (new);
	}

	while (temp->next !=  NULL)
	{
		temp = temp->next;
	}

	temp->next = new;
	new->prev = temp;

	return (new);
}
