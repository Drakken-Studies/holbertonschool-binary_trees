#include "binary_trees.h"

/**
 * binary_tree_insert_right - Inserts a node as the right child of another
 *	node.
 * @parent: Pointer to the parent node.
 * @value: Integer to store in the new node.
 *
 * Return: Pointer to the created node, or NULL on failure
 * or if parent is NULL.
 */
binary_tree_t *binary_tree_insert_right(binary_tree_t *parent, int value)
{
	binary_tree_t *node;

	if (parent == NULL)
		return (NULL);

	node = binary_tree_node(parent, value);

	if (node == NULL)
		return (NULL);

	if (parent->right)
	{
		node->right = parent->right;
		node->right->parent = node;
	}
	parent->right = node;
	return (node);
}
