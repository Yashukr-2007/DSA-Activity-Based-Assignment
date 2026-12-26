Program 02 – Circular Queue Using Array

1. Problem Statement

To implement a circular queue using an array and perform basic queue operations such as insertion (enqueue), deletion (dequeue), and display. The circular queue reuses the empty spaces created after deleting elements, making memory utilization more efficient.

2. Algorithm

1. Start.
2. Initialize 'front' and 'rear' to -1.
3. Display the menu of queue operations.
4. For insertion (Enqueue):
    Check whether the queue is full.
    If full, display "Queue Overflow".
    Otherwise, insert the new element at the rear position.
    Update 'front' and 'rear' using circular movement.
5. For deletion (Dequeue):
   Check whether the queue is empty.
   If empty, display "Queue Underflow".
   Otherwise, remove the element at the front position.
   Update 'front' and 'rear'.
6. For display:
   Check whether the queue is empty.
   If not empty, display all elements from front to rear using circular traversal.
7. Repeat the operations until the user chooses to exit.
8. Stop.

3. Time Complexity

Enqueue: O(1)
Dequeue: O(1)
Display: O(n)

Here, n represents the number of elements in the queue.

4. Space Complexity

O(n), where n is the maximum size of the circular queue.
