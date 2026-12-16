#include "binary_trees.h"

/**
 * binary_tree_size - measures the size of a binary tree
 * @tree: pointer to the root node of the tree to measure the size
 *
 * Return: size of the tree, or 0 if tree is NULL
 */
size_t binary_tree_size(const binary_tree_t *tree)
{
	size_t left, right;

	if (tree == NULL)
		return (0);

	/* count every node on the left side */
	left = binary_tree_size(tree->left);

	/* count every node on the right side */
	right = binary_tree_size(tree->right);

	return (1 + left + right); /* add 1 for this node itself */
}
