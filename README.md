# C - Binary trees

- 0-binary_tree_node.c: creates binary tree node.
- 1-binary_tree_insert_left.c: inserts node as left-child of node.
- 2-binary_tree_insert_right.c: inserts node as right-child of node.
- 3-binary_tree_delete.c: deletes entire binary tree.
- 4-binary_tree_is_leaf.c: checks if node is leaf.
- 5-binary_tree_is_root.c: checks if node is root.
- 6-binary_tree_preorder.c: goes through binary tree using pre-order traversal.
- 7-binary_tree_inorder.c: goes through binary tree using in-order traversal.
- 8-binary_tree_postorder.c: goes through binary tree using post-order traversal.

Traversal	        func(tree->n) goes	Output on this tree
Pre-order (Task 6)	before both calls	98, 12, 6, 56, 402, 256, 512
In-order (Task 7)	between the calls	6, 12, 56, 98, 256, 402, 512
Post-order (Task 8)	after both calls	6, 56, 12, 256, 512, 402, 98