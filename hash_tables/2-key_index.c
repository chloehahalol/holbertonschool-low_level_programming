#include "hash_tables.h"

/**
 * key_index - gives the index of a key
 * @key: key of the hash alg
 * @size: size of the array of the hash table
 *
 * Return: the index at which the key/value pair is stored
 * in the array of the hash table
 */
unsigned long int key_index(const unsigned char *key, unsigned long int size)
{
	unsigned long int hash;

	hash = hash_djb2(key);

	if (size == 0)
	{
		return (0);
	}

	return (hash % size);
}
