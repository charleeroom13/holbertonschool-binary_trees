#include "binary_trees.h"

/**
 * binary_tree_leaves - counts the leaves in a binary tree
 * @tree: pointer to the root node of the tree to count the leaves
 *
 * Return: number of leaves, or 0 if tree is NULL
 */
size_t binary_tree_leaves(const binary_tree_t *tree)
{
	size_t left, right;

	if (tree == NULL)
		return (0);

	/* no left AND no right: this node is 1 leaf, so stop here */
	if (tree->left == NULL && tree->right == NULL)
		return (1);

	/* otherwise count the leaves on each side */
	left = binary_tree_leaves(tree->left);
	right = binary_tree_leaves(tree->right);

	/* this node is not a leaf, so just add the two sides */
	return (left + right);
}
