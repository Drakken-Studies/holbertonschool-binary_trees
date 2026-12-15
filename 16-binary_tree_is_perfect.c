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

	/* Base case: an empty subtree has a height of 0 */
	if (tree == NULL)
		return (0);

	/* Recursively calculate the height of each subtree */
	lh = tree_height(tree->left);
	rh = tree_height(tree->right);

	/* Return the taller subtree's height plus the current node */
	if (lh > rh)
		return (lh + 1);
	return (rh + 1);
}

/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect.
 * @tree: Pointer to the root node of the tree.
 *
 * Return: 1 if the tree is perfect, otherwise 0.
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	int lh, rh;

	/* An empty tree is not considered perfect */
	if (tree == NULL)
		return (0);

	/* A leaf node is considered a perfect binary tree */
	if (tree->left == NULL && tree->right == NULL)
		return (1);

	/* A perfect tree cannot contain a node with only one child */
	if ((tree->left != NULL && tree->right == NULL) ||
	    (tree->left == NULL && tree->right != NULL))
		return (0);

	/* Calculate the height of the left and right subtrees */
	lh = tree_height(tree->left);
	rh = tree_height(tree->right);

	/* Different subtree heights mean the tree is not perfect */
	if (lh != rh)
		return (0);

	/* Recursively verify that both subtrees are also perfect */
	return ((binary_tree_is_perfect(tree->left) &&
		 binary_tree_is_perfect(tree->right)) == 1);
}
