# C - Binary trees

## Traversals

Same code each time. Only the place of `func(tree->n)` changes.

| Traversal | File | Order | Output |
|---|---|---|---|
| Pre-order | 6-binary_tree_preorder.c | node, left, right | 98, 12, 6, 56, 402, 256, 512 |
| In-order | 7-binary_tree_inorder.c | left, node, right | 6, 12, 56, 98, 256, 402, 512 |
| Post-order | 8-binary_tree_postorder.c | left, right, node | 6, 56, 12, 256, 512, 402, 98 |

Example tree: 98 on top, 12 and 402 below it, 6 and 56 under 12, 256 and 512 under 402.

## Height, depth and size

Test tree: root 98. Its left child is 12, which has 54 on its right. Its right child is 128, which has 402 on its right.

| Measure | File | Looks | Counts | Node 98 | Node 128 | Node 54 |
|---|---|---|---|---|---|---|
| Depth | 10-binary_tree_depth.c | up | steps to the root | 0 | 1 | 2 |
| Height | 9-binary_tree_height.c | down | steps to the furthest leaf | 2 | 1 | 0 |
| Size | 11-binary_tree_size.c | down | every node below, plus itself | 5 | 2 | 1 |

All three return 0 when the tree is NULL.

## Tree shapes

| Shape | File | Rule | Returns | From the tests |
|---|---|---|---|---|
| Balance factor | 14-binary_tree_balance.c | left levels minus right levels | a number: positive, negative or 0 | 98 gives +2, 128 gives -1, 54 gives +0 |
| Full | 15-binary_tree_is_full.c | every node has 0 or 2 children, never 1 | 1 or 0 | 12 gives 1, 128 gives 0, 98 gives 0 |
| Perfect | 16-binary_tree_is_perfect.c | full, and every leaf on the same level | 1 or 0 | 7-node tree gives 1, one extra node under 402 gives 0 |

All three return 0 when the tree is NULL.

- Perfect is stricter than full. Every perfect tree is full, but not every full tree is perfect.
- A tree is balanced when every node has a balance factor of -1, 0 or +1.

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
- 11-binary_tree_size.c: measures size of binary tree.
- 12-binary_tree_leaves.c: counts leaves in binary tree.
- 13-binary_tree_nodes.c: counts nodes with at least 1 child in binary tree.
- 14-binary_tree_balance.c: measures balance factor of binary tree.
- 15-binary_tree_is_full.c: checks if binary tree is full.
- 16-binary_tree_is_perfect.c: checks if binary tree is perfect.
- 17-binary_tree_sibling.c: finds sibling of node.
- 18-binary_tree_uncle.c: finds uncle of node.