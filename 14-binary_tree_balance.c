#include <stddef.h>
#include <stdlib.h>
#include "binary_trees.h"

/**
 * height_nodes - Measures the height of a tree, counted in nodes.
 * @tree: Pointer to the root node of the tree.
 *
 * Return: 0 if tree is NULL, 1 for a leaf, etc.
 */
static int height_nodes(const binary_tree_t *tree)
{
	int left_h, right_h;

	if (tree == NULL)
		return (0);

	left_h = height_nodes(tree->left);
	right_h = height_nodes(tree->right);

	if (left_h > right_h)
		return (left_h + 1);
	return (right_h + 1);
}

/**
 * binary_tree_balance - Measures the balance factor of a binary tree.
 * @tree: Pointer to the root node of the tree to measure.
 *
 * Return: The balance factor, or 0 if tree is NULL.
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (height_nodes(tree->left) - height_nodes(tree->right));
}
