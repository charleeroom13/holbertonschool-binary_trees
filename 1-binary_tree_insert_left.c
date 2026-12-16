#include "binary_trees.h"

/**
 * binary_tree_insert_left - inserts a node as the left-child of a node
 * @parent: pointer to the node to insert the left-child in
 * @value: value to store in the new node
 *
 * Return: pointer to the created node, or NULL on failure or if
 * parent is NULL
 */
binary_tree_t *binary_tree_insert_left(binary_tree_t *parent, int value)
{
	binary_tree_t *new_node;

	/* why: we cannot add a child to a node that does not exist */
	if (parent == NULL)
		return (NULL);

	/* reuse Task 0: makes the node and sets its parent pointer */
	new_node = binary_tree_node(parent, value);

	/* why: if the node could not be made, there is nothing to insert */
	if (new_node == NULL)
		return (NULL);

	/* the parent already has a left-child: move it under new_node */
	if (parent->left != NULL)
	{
		/* new node adopts the old left-child */
		new_node->left = parent->left;

		/* old child must now point up to new node, not the parent */
		parent->left->parent = new_node;
	}

	/* only now does the new node take the parent's left slot */
	parent->left = new_node;

	return (new_node);
}
