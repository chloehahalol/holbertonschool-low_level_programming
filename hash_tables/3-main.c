#include <stdio.h>
#include <stdlib.h>
#include "hash_tables.h"

/**
 * main - tests hash table insertion
 *
 * Return: Always 0
 */
int main(void)
{
    hash_table_t *ht;
    hash_node_t *temp;
    unsigned long int i;

    ht = hash_table_create(5);

    if (ht == NULL)
        return (1);

    printf("TEST 1: Insert new elements\n");
    printf("cat: %d\n", hash_table_set(ht, "cat", "animal"));
    printf("dog: %d\n", hash_table_set(ht, "dog", "pet"));
    printf("apple: %d\n", hash_table_set(ht, "apple", "fruit"));

    printf("\nTEST 2: Update existing key\n");
    printf("cat: %d\n", hash_table_set(ht, "cat", "mammal"));

    printf("\nTEST 3: Insert empty value\n");
    printf("empty: %d\n", hash_table_set(ht, "empty", ""));

    printf("\nTEST 4: Invalid arguments\n");
    printf("Empty key: %d\n", hash_table_set(ht, "", "test"));
    printf("NULL key: %d\n", hash_table_set(ht, NULL, "test"));
    printf("NULL value: %d\n", hash_table_set(ht, "test", NULL));
    printf("NULL table: %d\n", hash_table_set(NULL, "test", "value"));

    printf("\nFINAL HASH TABLE\n");

    for (i = 0; i < ht->size; i++)
    {
        printf("Index [%lu]: ", i);
        temp = ht->array[i];

        while (temp != NULL)
        {
            printf("[%s: '%s'] -> ", temp->key, temp->value);
            temp = temp->next;
        }

        printf("NULL\n");
    }

    return (0);
}

