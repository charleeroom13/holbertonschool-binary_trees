# C - Binary trees

## Traversals

Same code each time. Only the place of `func(tree->n)` changes.

| Traversal | File | Order | Output |
|---|---|---|---|
| Pre-order | 6-binary_tree_preorder.c | node, left, right | 98, 12, 6, 56, 402, 256, 512 |
| In-order | 7-binary_tree_inorder.c | left, node, right | 6, 12, 56, 98, 256, 402, 512 |
| Post-order | 8-binary_tree_postorder.c | left, right, node | 6, 56, 12, 256, 512, 402, 98 |

Example tree: 98 on top, 12 and 402 below it, 6 and 56 under 12, 256 and 512 under 402.

## Tasks

- 0-binary_tree_node.c: creates binary tree node.
- 1-binary_tree_insert_left.c: inserts node as left-child of node.
- 2-binary_tree_insert_right.c: inserts node as right-child of node.
- 3-binary_tree_delete.c: deletes entire binary tree.
- 4-binary_tree_is_leaf.c: checks if node is leaf.
- 5-binary_tree_is_root.c: checks if node is root.
- 6-binary_tree_preorder.c: goes through binary tree using pre-order traversal.
- 7-binary_tree_inorder.c: goes through binary tree using in-order traversal.
- 8-binary_tree_postorder.c: goes through binary tree using post-order traversal.
- 9-binary_tree_height.c: measures height of binary tree.
- 10-binary_tree_depth.c: measures depth of node in binary tree.