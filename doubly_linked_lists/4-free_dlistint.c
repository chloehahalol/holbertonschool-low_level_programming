#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "lists.h"

/**
 * free_dlistint - free a dlistint_t list
 * @head: points to the list to free
 */
void free_dlistint(dlistint_t *head)
{
	dlistint_t *temp;

	if (head == NULL)
	{
		return;
	}

	while (head != NULL)
	{
		temp = head->next;
		free(head);
		head = temp;
	}

}
