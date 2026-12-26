Program 09 – Breadth First Search (BFS)

1. Problem Statement

To implement Breadth First Search (BFS) traversal of a graph. BFS visits the vertices level by level, starting from a selected source vertex. It uses a queue to keep track of the vertices to be visited.

2. Algorithm

1. Start.
2. Create a graph using an adjacency representation.
3. Read the starting vertex.
4. Initialize all vertices as unvisited.
5. Create an empty queue.
6. Mark the starting vertex as visited and insert it into the queue.
7. Repeat until the queue becomes empty:
   Remove a vertex from the front of the queue.
   Display the vertex.
   Check all its adjacent vertices.
   If an adjacent vertex is unvisited, mark it as visited and insert it into the queue.
8. Continue until all reachable vertices are visited.
9. Stop.

3. Time Complexity

Using Adjacency List: O(V + E)
Using Adjacency Matrix: O(V²)

Here, V represents the number of vertices and E represents the number of edges.

4. Space Complexity

O(V), for the visited array and queue, excluding graph storage.
