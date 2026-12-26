Program 08 – BST Deletion

1. Problem Statement

To delete a specified node from a Binary Search Tree (BST) while maintaining the BST property. The deletion operation handles three cases: a node with no children, a node with one child, and a node with two children.

2. Algorithm

1. Start.
2. Create a Binary Search Tree.
3. Read the value of the node to be deleted.
4. Search for the required node in the BST.
5. If the node is not found, display an appropriate message.
6. If the node has no children, delete the node directly.
7. If the node has only one child, replace the node with its child.
8. If the node has two children:
   Find the inorder successor (smallest node in the right subtree).
   Copy the successor's value into the node to be deleted.
   Delete the inorder successor.
9. Maintain the BST property after deletion.
10. Display the updated BST.
11. Stop.

3. Time Complexity

Average Case: O(log n)
Worst Case: O(n)

Here, n represents the total number of nodes in the BST.

4. Space Complexity

O(h), where h is the height of the BST. In the worst case, it can be O(n) due to recursive function calls.
