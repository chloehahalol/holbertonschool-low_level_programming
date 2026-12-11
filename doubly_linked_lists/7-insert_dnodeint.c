#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "lists.h"

/**
 * insert_dnodeint_at_index - insert node at given position
 * @h: pointer to the linked list
 * @idx: index of the list where it should be added
 * @n: value of new node
 *
 * Return: address of new node else NULL
 */
dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
	unsigned int counter = 0;
	dlistint_t *temp;
	dlistint_t *new;

	if (h == NULL)
		return (NULL);

	temp = *h;

	if (idx == 0)
	{
		return (add_dnodeint(h, n));
	}

	while (temp != NULL && counter < idx - 1)
	{
		temp = temp->next;
		counter++;
	}

	if (temp == NULL)
	{
		return (NULL);
	}
	else if (temp->next == NULL)
	{
		return (add_dnodeint_end(h, n));
	}

	new = malloc(sizeof(dlistint_t));
	if (new == NULL)
		return (NULL);

	new->n = n;
	temp->next->prev = new;
	new->next = temp->next;
	new->prev = temp;
	temp->next = new;

	return (new);
}
