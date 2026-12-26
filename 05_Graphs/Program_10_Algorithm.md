Program 10 – Depth First Search (DFS)

1. Problem Statement

To implement Depth First Search (DFS) traversal of a graph. DFS explores a path as deeply as possible before backtracking to visit other unvisited vertices. It uses recursion or a stack to perform the traversal.

2. Algorithm

1. Start.
2. Create a graph using an adjacency representation.
3. Read the starting vertex.
4. Initialize all vertices as unvisited.
5. Mark the starting vertex as visited.
6. Display the current vertex.
7. Check all adjacent vertices of the current vertex.
8. If an adjacent vertex is unvisited, recursively perform DFS on that vertex.
9. Continue exploring until no unvisited adjacent vertices remain.
10. Backtrack and visit other unvisited vertices.
11. Stop after all reachable vertices are visited.

3. Time Complexity

Using Adjacency List: O(V + E)
Using Adjacency Matrix: O(V²)

Here, V represents the number of vertices and E represents the number of edges.

4. Space Complexity

O(V), for the visited array and recursion stack, excluding graph storage.
