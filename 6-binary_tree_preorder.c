#include "binary_trees.h"

/**
 * binary_tree_preorder - traverses a binary tree in pre-order
 * @tree: pointer to the root node of the tree to traverse
 * @func: pointer to a function to call for each node
 */
void binary_tree_preorder(const binary_tree_t *tree, void (*func)(int))
{
	if (tree == NULL || func == NULL)
		return;

	/* 1. visit the node first: call func with its value */
	func(tree->n);

	/* 2. then walk the whole left side */
	binary_tree_preorder(tree->left, func);

	/* 3. then walk the whole right side */
	binary_tree_preorder(tree->right, func);
}
