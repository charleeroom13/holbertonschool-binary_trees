#include "binary_trees.h"

/**
 * binary_tree_is_full - checks if a binary tree is full
 * @tree: pointer to the root node of the tree to check
 *
 * Return: 1 if the tree is full, otherwise 0 (also 0 if tree is NULL)
 */
int binary_tree_is_full(const binary_tree_t *tree)
{
	int left, right;

	if (tree == NULL)
		return (0);

	/* no children: a leaf is always full */
	if (tree->left == NULL && tree->right == NULL)
		return (1);

	/* || (or): exactly one child is missing, so not full */
	/* why: checked before recursing, since NULL would return 0 */
	if (tree->left == NULL || tree->right == NULL)
		return (0);

	/* two children: ask both sides if they are full */
	left = binary_tree_is_full(tree->left);
	right = binary_tree_is_full(tree->right);

	return (left && right); /* full only if left AND right are both 1 */
}
