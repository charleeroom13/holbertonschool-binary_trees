#include "binary_trees.h"
#include <stdlib.h>

/**
 * binary_tree_t - inserts a node as the left-child of another node
 * @parent: parent node
 * @value: value of the node
 *
 * Return: pointer to the new node else NULL
 */
binary_tree_t *binary_tree_insert_left(binary_tree_t *parent, int value)
{
	struct binary_tree_s *new;

	if (parent == NULL)
	{
		return (NULL);
	}

	new = malloc(sizeof(binary_tree_t));

	if (new == NULL)
	{
		return (NULL);
	}

	if (parent->left != NULL)
	{
		new->left = parent->left;
		parent->left->parent = new;
	}
	else
	{
		new->left = NULL;
	}
	parent->left = new;
	new->parent = parent;
	new->n = value;
	new->right = NULL;

	return (new);
}
