#include "binary_trees.h"

/**
 * binary_tree_sibling - trouve le frère (sibling) d'un noeud
 * @node: pointeur vers le noeud dont on cherche le frère
 *
 * Return: pointeur vers le frère, ou NULL si node est NULL,
 * si son parent est NULL ou s'il n'a pas de frère
 */
binary_tree_t *binary_tree_sibling(binary_tree_t *node)
{
	if (node == NULL || node->parent == NULL)
		return (NULL);

	if (node->parent->left == node)
		return (node->parent->right);

	return (node->parent->left);
}
