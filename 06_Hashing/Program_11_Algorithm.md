Program 11 – Hashing Using Linear Probing

1. Problem Statement

To implement hashing using the linear probing technique. When a collision occurs, the next available position in the hash table is searched sequentially to insert the new element. This technique helps in storing and retrieving data efficiently.

2. Algorithm

1. Start.
2. Initialize the hash table with empty positions.
3. Read the element to be inserted.
4. Calculate the hash index using the hash function.
5. Check whether the calculated position is empty.
6. If the position is empty, insert the element.
7. If the position is occupied, move to the next position using linear probing.
8. Repeat the process until an empty position is found.
9. If no empty position is available, display "Hash Table Full".
10. Display the hash table.
11. Stop.

3. Time Complexity

Average Case: O(1)
Worst Case: O(n)

Here, n represents the size of the hash table.

4. Space Complexity

O(n), where n is the size of the hash table.
