#include <stddef.h>
#include <stdlib.h>
#include "binary_trees.h"
/**
 * binary_tree_balance - Measures the balance factor of a binary tree.
 * @tree: Pointer to the root node of the tree to measure.
 *
 * Return: The balance factor, or 0 if tree is NULL.
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	int left_h = 0;
	int right_h = 0;

	if (tree == NULL)
		return (0);

	if (tree->left != NULL)
		left_h = 1 + (int)binary_tree_height(tree->left);

	if (tree->right != NULL)
		right_h = 1 + (int)binary_tree_height(tree->right);

	return (left_h - right_h);
}
