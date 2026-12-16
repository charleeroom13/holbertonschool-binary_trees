#include "binary_trees.h"

/**
 * binary_tree_nodes - counts the nodes with at least 1 child
 * @tree: pointer to the root node of the tree to count the nodes
 *
 * Return: number of nodes with a child, or 0 if tree is NULL
 */
size_t binary_tree_nodes(const binary_tree_t *tree)
{
	size_t left, right;

	if (tree == NULL)
		return (0);

	/* no left AND no right: a leaf has no child, so it adds 0 */
	if (tree->left == NULL && tree->right == NULL)
		return (0);

	/* count the nodes with a child on each side */
	left = binary_tree_nodes(tree->left);
	right = binary_tree_nodes(tree->right);

	/* this node has at least 1 child: add 1 for itself */
	return (1 + left + right);
}
