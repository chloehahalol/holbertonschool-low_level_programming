#include <stdio.h>
#include <assert.h>
#include "binary_trees.h"

int main(void)
{
	binary_tree_t *root;

	root = binary_tree_node(NULL, 50);
	assert(root != NULL);

	root->left = binary_tree_node(root, 25);
	root->right = binary_tree_node(root, 75);

	assert(root->left != NULL);
	assert(root->right != NULL);

	root->left->left = binary_tree_node(root->left, 10);
	root->left->right = binary_tree_node(root->left, 30);

	assert(root->left->left != NULL);
	assert(root->left->right != NULL);

	printf("Original tree:\n");
	binary_tree_print(root);

	printf("\nDeleting tree:\n");
	binary_tree_delete(root);

	root = NULL;
	printf("Deletion complete.\n");

	return (0);
}
