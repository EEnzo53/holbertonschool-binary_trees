#include "binary_trees.h"

/**
 * binary_tree_is_perfect - vérifie si un arbre binaire est parfait
 * @tree: pointeur vers le noeud racine de l'arbre à vérifier
 *
 * Return: 1 si l'arbre est parfait, 0 sinon ou si tree est NULL
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	const binary_tree_t *left_t, *right_t;

	if (tree == NULL)
		return (0);
	if (tree->left == NULL && tree->right == NULL)
		return (1);
	if (tree->left == NULL || tree->right == NULL)
		return (0);
	if (binary_tree_is_perfect(tree->left) == 0 ||
		binary_tree_is_perfect(tree->right) == 0)
		return (0);

	left_t = tree->left;
	right_t = tree->right;
	while (left_t != NULL && right_t != NULL)
	{
		left_t = left_t->left;
		right_t = right_t->right;
	}
	return (left_t == NULL && right_t == NULL);
}
