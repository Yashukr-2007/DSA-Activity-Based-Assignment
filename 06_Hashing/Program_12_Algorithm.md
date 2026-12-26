Program 12 – Searching and Deletion Using Linear Probing

1. Problem Statement

To perform searching and deletion operations in a hash table using the linear probing technique. The program searches for a given element and deletes it while maintaining the proper search sequence in the hash table.

2. Algorithm

Searching:

1. Start.
2. Read the element to be searched.
3. Calculate its hash index using the hash function.
4. Check the current position in the hash table.
5. If the element is found, display "Element Found".
6. If the position contains another element, move to the next position using linear probing.
7. Continue searching until the element is found or the search ends.
8. If the element is not found, display "Element Not Found".

Deletion:

9. Read the element to be deleted.
10. Search for the element using linear probing.
11. If the element is found, delete it using the deletion method implemented in the program.
12. If the element is not found, display an appropriate message.
13. Display the updated hash table.
14. Stop.

3. Time Complexity

Average Case: O(1)
Worst Case: O(n)

Here, n represents the size of the hash table.

4. Space Complexity

O(n), where n is the size of the hash table.
