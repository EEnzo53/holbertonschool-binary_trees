#include "binary_trees.h"
#include <stddef.h>
#include <stdlib.h>
/**
 * binary_tree_is_root - Checks whether a node is a leaf.
 * @node: The node to check.
 *
 * Return: 1 if node is a leaf, otherwise 0.
 */
int binary_tree_is_root(const binary_tree_t *node)
{
	if (node == NULL)
		return (0);

	if (node->right != NULL && node->left != NULL)
		return (1);
	else
		return (0);
}
