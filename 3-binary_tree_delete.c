#include <stdlib.h>
#include <stdio.h>
#include "binary_trees.h"

/**
 * binary_tree_delete - deletes an entire binary tree
 * @tree: pointer to the tree to delete
 */
void binary_tree_delete(binary_tree_t *tree)
{
	/* check if tree is null first
	 * if not null
	 * 	delete left subtree
	 * 	delete right subtree
	 * free main node
	 */
	int right_count = 0;
	int left_count = 0;
	if (tree == NULL)
	{
		return;
	}
	binary_tree_delete(tree->left);
	right_count++;
	printf("Right: %i\n",right_count);

	binary_tree_delete(tree->right);
	left_count++;
	printf("Left: %i\n",left_count);

	free(tree);
}
