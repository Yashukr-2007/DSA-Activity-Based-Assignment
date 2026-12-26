Program 07 – BST Insertion and Searching

1. Problem Statement

To implement a Binary Search Tree (BST) and perform insertion and searching operations. In a BST, smaller values are stored in the left subtree and larger values are stored in the right subtree. This structure helps in searching and organizing data efficiently.

2. Algorithm

Insertion:

1. Start.
2. Read the element to be inserted.
3. If the tree is empty, create a new node as the root.
4. Otherwise, compare the element with the current node.
5. If the element is smaller, move to the left subtree.
6. If the element is greater, move to the right subtree.
7. Repeat until an empty position is found.
8. Insert the new node at that position.

Searching:

9. Read the element to be searched.
10. Start searching from the root node.
11. Compare the search element with the current node.
12. If both values are equal, display "Element Found".
13. If the search element is smaller, move to the left subtree.
14. If the search element is greater, move to the right subtree.
15. If the element is not found, display "Element Not Found".
16. Stop.

3. Time Complexity

Average Case: O(log n)
Worst Case: O(n)

Here, n represents the total number of nodes in the BST.

4. Space Complexity

O(h), where h is the height of the BST. In the worst case, it can be O(n).
