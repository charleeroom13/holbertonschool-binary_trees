#include "binary_trees.h"

/**
 * binary_tree_node - creates a binary tree node
 * @parent: pointer to the parent node of the node to create
 * @value: value to put in the new node
 *
 * Return: pointer to the new node, or NULL on failure
 */
binary_tree_t *binary_tree_node(binary_tree_t *parent, int value)
{
	binary_tree_t *new_node;

	/* malloc reserves room for 1 node on the heap */
	/* sizeof (size of) gives the bytes 1 node needs */
	/* why: the node must outlive this function */
	new_node = malloc(sizeof(binary_tree_t));

	if (new_node == NULL)
		return (NULL);

	/* store the number in this node */
	new_node->n = value;

	/* point up to the parent (NULL for the root) */
	new_node->parent = parent;

	/* no children yet, and malloc memory holds junk */
	new_node->left = NULL;
	new_node->right = NULL;

	/* hand back the address so main can use the node */
	return (new_node);
}
