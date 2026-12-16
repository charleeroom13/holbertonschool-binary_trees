#include "binary_trees.h"

/**
 * binary_tree_height - measures the height of a binary tree
 * @tree: pointer to the root node of the tree to measure the height
 *
 * Return: height of the tree, or 0 if tree is NULL
 */
size_t binary_tree_height(const binary_tree_t *tree)
{
	size_t left, right;

	if (tree == NULL)
		return (0);

	/* start both sides at 0: a missing side adds no steps */
	left = 0;
	right = 0;

	/* if a left-child exists: 1 step down + the height under it */
	if (tree->left != NULL)
		left = 1 + binary_tree_height(tree->left);

	/* same for the right side */
	if (tree->right != NULL)
		right = 1 + binary_tree_height(tree->right);

	/* the height follows the longer side */
	if (left > right)
		return (left);
	return (right);
}
