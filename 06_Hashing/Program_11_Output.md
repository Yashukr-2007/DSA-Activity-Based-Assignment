Program 11 – Hashing Using Linear Probing

Output

Test Run 1:
Enter number of elements: 5
Enter key: 10
Inserted: 10
Enter key: 20
Inserted: 20
Enter key: 30
Inserted: 30
Enter key: 15
Inserted: 15
Enter key: 25
Inserted: 25

Hash Table:
0 : 10
1 : 20
2 : 30
3 : Empty
4 : Empty
5 : 15
6 : 25
7 : Empty
8 : Empty
9 : Empty

Test Cases:
Test Case  Input Keys            Expected Result 
 1         10, 20, 30            All elements inserted successfully 
 2         15, 25, 35            Collision handled using linear probing 
 3         10                    Element stored at index 0 
 4         10, 20, 30, 40, 50    Elements stored in consecutive positions 
 5         10 elements           Hash table becomes full 
 6         11 elements           Hash Table is Full message displayed for the extra element 
