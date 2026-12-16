#include "binary_trees.h"

/**
 * binary_tree_is_leaf - checks if a node is a leaf
 * @node: pointer to the node to check
 *
 * Return: 1 if node is a leaf, otherwise 0
 */
int binary_tree_is_leaf(const binary_tree_t *node)
{
	/* NULL is not a node, so it cannot be a leaf: return 0 */
	if (node == NULL)
		return (0);

	/* a leaf has no left-child AND no right-child */
	if (node->left == NULL && node->right == NULL)
		return (1);

	/* it has at least one child, so it is not a leaf */
	return (0);
}
