Program 14 – Deletion of Minimum Element in Leftist Tree

1. Problem Statement

To delete the minimum element from a Leftist Tree while maintaining the min-heap and leftist properties. Since the minimum element is stored at the root, deletion is performed by removing the root and merging its left and right subtrees.

2. Algorithm

1. Start.
2. Create a Leftist Tree.
3. Check whether the tree is empty.
4. If the tree is empty, display "Tree is Empty".
5. Otherwise, store the root element as the minimum element.
6. Remove the root node.
7. Separate the left and right subtrees of the root.
8. Merge the left and right subtrees.
9. Make the merged tree the new root.
10. Maintain the leftist property by checking and swapping the children if required.
11. Update the null path length.
12. Display the deleted minimum element.
13. Display the updated Leftist Tree.
14. Stop.

3. Time Complexity

O(log n), because deleting the minimum element requires merging the left and right subtrees of the root.

Here, n represents the total number of nodes in the tree.

4. Space Complexity

O(n) for storing the tree nodes. Recursive merging requires O(log n) additional stack space.
