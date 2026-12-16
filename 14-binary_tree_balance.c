#include "binary_trees.h"

/**
 * count_levels - counts the levels of a binary tree
 * @tree: pointer to the root node of the tree
 *
 * Return: number of levels, or 0 if tree is NULL
 */
static int count_levels(const binary_tree_t *tree)
{
	int left, right;

	if (tree == NULL)
		return (0);

	/* levels on the left side */
	left = count_levels(tree->left);

	/* levels on the right side */
	right = count_levels(tree->right);

	/* this node adds 1 level on top of the taller side */
	if (left > right)
		return (1 + left);
	return (1 + right);
}

/**
 * binary_tree_balance - measures the balance factor of a binary tree
 * @tree: pointer to the root node of the tree to measure
 *
 * Return: balance factor, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	/* balance factor = left levels minus right levels */
	return (count_levels(tree->left) - count_levels(tree->right));
}
