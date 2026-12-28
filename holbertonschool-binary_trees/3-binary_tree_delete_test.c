#include <stdlib.h>
#include <stdio.h>
#include "binary_trees.h"

static void delete_debug(binary_tree_t *tree, int depth)
{
	if (tree == NULL)
	{
		printf("%*sNULL - returning\n", depth * 4, "");
		return;
	}

	printf("%*sEntering node %d\n", depth * 4, "", tree->n);

	printf("%*sGoing LEFT from %d\n", depth * 4, "", tree->n);
	delete_debug(tree->left, depth + 1);

	printf("%*sBack at node %d\n", depth * 4, "", tree->n);

	printf("%*sGoing RIGHT from %d\n", depth * 4, "", tree->n);
	delete_debug(tree->right, depth + 1);

	printf("%*sFreeing node %d\n", depth * 4, "", tree->n);
	free(tree);
}

void binary_tree_delete(binary_tree_t *tree)
{
	delete_debug(tree, 0);
}
