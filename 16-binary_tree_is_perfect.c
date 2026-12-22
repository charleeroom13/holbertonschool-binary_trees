#include <stdlib.h>
#include <stdio.h>
#include "binary_trees.h"

/**
 * binary_tree_is_perfect - checks if a tree is perfect
 * @tree: points to the root node of the tree to check
 *
 * Return: 1 if perfect, else 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
	{
		return (0);
	}

	if (tree->left == NULL && tree->right == NULL)
	{
		return (1);
	}

	if (tree->left == NULL || tree->right == NULL)
	{
		return (0);
	}

	if (binary_tree_height(tree->left) !=
	binary_tree_height(tree->right))
	{
		return (0);
	}

	return (binary_tree_is_perfect(tree->right) &&
	binary_tree_is_perfect(tree->left));
}
