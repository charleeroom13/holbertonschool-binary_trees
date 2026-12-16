#include "binary_trees.h"

/**
 * perfect_levels - gets the levels of a tree if it is perfect
 * @tree: pointer to the root node of the tree to check
 *
 * Return: number of levels if perfect, or -1 if not perfect
 */
static int perfect_levels(const binary_tree_t *tree)
{
	int left, right;

	/* base case: an empty tree has 0 levels and counts as perfect */
	if (tree == NULL)
		return (0);

	/* ask both sides: how many levels, or -1 if not perfect */
	left = perfect_levels(tree->left);
	right = perfect_levels(tree->right);

	/* a side is not perfect, or the two sides differ in levels */
	if (left == -1 || right == -1 || left != right)
		return (-1);

	/* both sides perfect and equal: add 1 level for this node */
	return (1 + left);
}

/**
 * binary_tree_is_perfect - checks if a binary tree is perfect
 * @tree: pointer to the root node of the tree to check
 *
 * Return: 1 if the tree is perfect, otherwise 0 (0 if tree is NULL)
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	/* -1 is the "not perfect" flag from the helper */
	if (perfect_levels(tree) == -1)
		return (0);
	return (1);
}
