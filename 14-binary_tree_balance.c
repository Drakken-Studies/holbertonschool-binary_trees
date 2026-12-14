#include "binary_trees.h"

/**
 * tree_height - Measures the height of a subtree in nodes.
 * @tree: Pointer to the root node of the subtree.
 *
 * Return: Height of the subtree, or 0 if tree is NULL.
 */
static int tree_height(const binary_tree_t *tree)
{
	int lh, rh;

	if (tree == NULL)
		return (0);

	lh = tree_height(tree->left);
	rh = tree_height(tree->right);

	if (lh > rh)
		return (lh + 1);
	return (rh + 1);
}

/**
 * binary_tree_balance - Measures the balance factor of a binary tree.
 * @tree: Pointer to the root node of the tree.
 *
 * Return: Balance factor of the tree, or 0 if tree is NULL.
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	int lh, rh;

	if (tree == NULL)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		return (0);

	lh = tree_height(tree->left);
	rh = tree_height(tree->right);

	return (lh - rh);
}
