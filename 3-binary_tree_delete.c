#include "binary_trees.h"

/**
 * binary_tree_delete - deletes an entire binary tree
 * @tree: pointer to the root node of the tree to delete
 */
void binary_tree_delete(binary_tree_t *tree)
{
	if (tree == NULL)
		return;

	/* delete the whole left side first */
	binary_tree_delete(tree->left);

	/* then delete the whole right side */
	binary_tree_delete(tree->right);

	/* last: free this node, once its kids are gone */
	/* why: after free, tree->left and tree->right are unsafe to read */
	free(tree);
}
