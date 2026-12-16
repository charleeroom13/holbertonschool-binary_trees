#include "binary_trees.h"

/**
 * binary_tree_uncle - finds the uncle of a node
 * @node: pointer to the node to find the uncle
 *
 * Return: pointer to the uncle node, or NULL if there is none
 */
binary_tree_t *binary_tree_uncle(binary_tree_t *node)
{
	binary_tree_t *parent, *grandparent;

	if (node == NULL || node->parent == NULL)
		return (NULL);

	parent = node->parent; /* go up one step: parent */
	grandparent = parent->parent; /* go up another step: grandparent */

	/* parent is the root: it has no sibling, so no uncle */
	if (grandparent == NULL)
		return (NULL);

	/* uncle is parent's sibling: grandparent's other child */
	if (grandparent->left == parent)
		return (grandparent->right);
	return (grandparent->left);
}
