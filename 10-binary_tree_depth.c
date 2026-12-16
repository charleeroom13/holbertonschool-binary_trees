#include "binary_trees.h"

/**
 * binary_tree_depth - measures the depth of a node in a binary tree
 * @tree: pointer to the node to measure the depth
 *
 * Return: depth of the node, or 0 if tree is NULL
 */
size_t binary_tree_depth(const binary_tree_t *tree)
{
	size_t depth;

	if (tree == NULL)
		return (0);

	/* start at 0 steps: root has no parent, so it stays 0 */
	depth = 0;

	/* keep climbing while there is a parent above us */
	while (tree->parent != NULL)
	{
		depth++; /* count one step up */
		tree = tree->parent; /* move our pointer up to parent */
	}

	return (depth); /* we reached root: depth is number of steps */
}
