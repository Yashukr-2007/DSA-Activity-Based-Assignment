Program 01 – Balanced Parentheses Using Stack

1. Problem Statement

To check whether the parentheses in a given expression are balanced or not using a stack. Every opening parenthesis must have a corresponding closing parenthesis in the correct order. The program uses stack operations to identify whether the expression is balanced.

2. Algorithm

1. Start.
2. Initialize an empty stack.
3. Read the expression from the user.
4. Scan each character of the expression from left to right.
5. If the character is an opening parenthesis `(`, push it onto the stack.
6. If the character is a closing parenthesis `)`:
   Check whether the stack is empty.
   If the stack is empty, mark the expression as unbalanced.
   Otherwise, pop the opening parenthesis from the stack.
7. Continue scanning until the end of the expression or until an imbalance is detected.
8. After scanning, check whether the stack is empty.
9. If the stack is empty and no imbalance is found, display "Balanced".
10. Otherwise, display "Not Balanced".
11. Stop.

3. Time Complexity

Best Case: O(1)
Average Case: O(n)
Worst Case: O(n)

Here, n represents the number of characters in the expression.

4. Space Complexity

O(n), because the stack may store up to n opening parentheses in the worst case.
