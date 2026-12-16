#include "binary_trees.h"

/**
 * binary_tree_sibling - finds the sibling of a node
 * @node: pointer to the node to find the sibling
 *
 * Return: pointer to the sibling node, or NULL if there is none
 */
binary_tree_t *binary_tree_sibling(binary_tree_t *node)
{
	if (node == NULL || node->parent == NULL)
		return (NULL);

	/* if we are the left child, the sibling is the parent's right */
	if (node->parent->left == node)
		return (node->parent->right);

	/* otherwise we are the right child: sibling is the parent's left */
	return (node->parent->left);
}
