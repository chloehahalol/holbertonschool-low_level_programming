#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "lists.h"

/**
 * get_dnodeint_at_index - get the node at the index
 * @head: address of the linked list
 * @index: location of the node
 *
 * Return: the nth node of the linked list
 */
dlistint_t *get_dnodeint_at_index(dlistint_t *head, unsigned int index)
{
	/*
	 * declare and initialize counter i
	 * Loop while the current pointer is NULL
	 * increment i
	 * when i = index or head == null, stop loop
	 * if i does not equal index but head is null, return null
	 * else, return the node
	 */

	unsigned int counter = 0;

	while (head != NULL && counter != index)
	{
		head = head->next;
		counter++;
	}
	
	if (head == NULL)
	{
		return (NULL);
	}

	return (head);
}


