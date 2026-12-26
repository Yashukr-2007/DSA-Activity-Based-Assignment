Program 13 – Creation and Merging of Leftist Trees

1. Problem Statement

To create and merge Leftist Trees while maintaining the leftist tree property and min-heap property. A Leftist Tree is a priority queue in which the smallest element is stored at the root, and the null path length of the left child is greater than or equal to that of the right child.

2. Algorithm

Creation:

1. Start.
2. Create an empty Leftist Tree.
3. Read the elements to be inserted.
4. Create a new node for each element.
5. Insert each node by merging it with the existing tree.
6. Maintain the min-heap property and leftist property.
7. Repeat until all elements are inserted.

Merging:

8. Select the two Leftist Trees to be merged.
9. If either tree is empty, return the other tree.
10. Compare the root values of both trees.
11. Select the tree with the smaller root as the new root.
12. Recursively merge its right subtree with the other tree.
13. Check the leftist property.
14. Swap the left and right children if required.
15. Update the null path length.
16. Return the merged tree.
17. Display the resulting tree.
18. Stop.

3. Time Complexity

Merging Two Leftist Trees: O(log n)
Insertion of One Element: O(log n)
Creating a Tree Through Repeated Insertion: O(n log n)

4. Space Complexity

O(n) for storing the tree nodes. Recursive merging requires O(log n) additional stack space.
