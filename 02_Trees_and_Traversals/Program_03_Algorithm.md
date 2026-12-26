Program 03 – Binary Tree Traversals

1. Problem Statement

To create a binary tree and perform three types of tree traversals: Inorder, Preorder, and Postorder. These traversals visit every node of the binary tree in a specific order.

2. Algorithm

Step 1: Create a Binary Tree
1. Start.
2. Create a binary tree by inserting the required nodes.
3. Connect each node with its left and right child.

Step 2: Inorder Traversal
1. Traverse the left subtree.
2. Visit the root node.
3. Traverse the right subtree.

Step 3: Preorder Traversal
1. Visit the root node.
2. Traverse the left subtree.
3. Traverse the right subtree.

Step 4: Postorder Traversal
1. Traverse the left subtree.
2. Traverse the right subtree.
3. Visit the root node.

4. Display the results of all three traversals.
5. Stop.

3. Time Complexity

 Inorder Traversal: O(n)
 Preorder Traversal: O(n)
 Postorder Traversal: O(n)

Here, n represents the total number of nodes in the binary tree.

 4. Space Complexity

O(h), where h is the height of the binary tree due to recursive function calls. In the worst case, it can be O(n).
