#include "binary_trees.h"

/**
 * binary_tree_size - Measures the size of a binary tree.
 * @tree: Pointer to the root node of the tree to measure.
 *
 * Return: Size of the tree, or 0 if tree is NULL.
 */
size_t binary_tree_size(const binary_tree_t *tree)
{
	size_t size, ls, rs;

	if (tree == NULL)
		return (0);

	ls = binary_tree_size(tree->left);
	rs = binary_tree_size(tree->right);

	size = (ls + rs);
	return (size + 1);
}
