# Dinic's Algorithm- Finding Maximum Flow

This code snippet demonstrates an efficient implementation of **Dinic's Algorithm** in C++ to find the **Maximum Flow** in a directed flow network. By combining **Breadth-First Search (BFS)** to construct a **Level Graph** and **Depth-First Search (DFS)** to compute **Blocking Flows**, the algorithm efficiently determines the maximum possible flow from a source vertex to a sink vertex.

## Supports :

* Finding Maximum Flow in directed graphs
* BFS-based Level Graph construction
* DFS-based Blocking Flow computation
* Residual graph updates
* Efficient processing of large flow networks

## Features :

* Computes Maximum Flow efficiently
* Uses Level Graphs to optimize augmenting path searches
* DFS-based Blocking Flow for improved performance
* Handles sparse and dense directed graphs
* Clean, optimized, and easy-to-understand C++ implementation

## How It Works :

1. Build the flow network with capacities assigned to each directed edge.
2. Construct a **Level Graph** using BFS from the source vertex.
3. Traverse the Level Graph using DFS to find **Blocking Flows**.
4. Push flow through valid augmenting paths and update residual capacities.
5. Repeat the BFS and DFS phases until no augmenting path exists.
6. The total accumulated flow is the **Maximum Flow** of the network.

## Time & Space Complexity :

**Time Complexity:** **O(V²E)**

**Space Complexity:** **O(V + E)**

where:

* **V = Number of vertices**
* **E = Number of edges**

## Use Cases :

* Network Flow Optimization
* Bandwidth Allocation
* Bipartite Graph Matching
* Transportation and Traffic Networks
* Supply Chain Optimization
* Image Segmentation
* Competitive Programming (Graph Algorithms)

## How to Run :

Download the repository (extract the folder if needed), then open the project folder in the terminal (install a C++ compiler if needed), compile the program, and run the executable file. After running, enter the number of vertices, number of directed edges, the source and sink vertices, and the capacity of each edge. The program will compute and display the **Maximum Flow** of the given network.
