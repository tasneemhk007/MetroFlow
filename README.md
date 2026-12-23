# MetroFlow: Dhaka MRT-6 Shortest-Stop Navigator

A console-based transportation route navigator written in C that models the **Dhaka Mass Rapid Transit Line 6 (MRT-6)** network using Graph Theory and **Breadth-First Search (BFS)** to find the shortest route (minimum station-to-station transitions) between any two stations.

## Features

- **Full MRT-6 Network:** Models all 17 operational stations from Uttara North to Motijheel.
- **Added Kamalapur as beta**
- **Shortest-Stop Routing:** Uses Breadth-First Search (BFS) to guarantee the minimum number of transitions in an unweighted graph.
- **Step-by-Step Route Output:** Reconstructs and displays every intermediate stop in order, along with total stations and total transitions.
- **Input Validation:** Handles out-of-range station numbers and identical start/destination selections gracefully.

## How It Works

- **Graph Representation:** A `17 × 17` undirected **Adjacency Matrix** (`a[NODE][NODE]`) where `1` indicates a direct track between consecutive stations and `0` indicates no direct connection.
- **BFS Traversal:** Uses a manually implemented array-based **FIFO Queue** (`enqueue()`, `dequeue()`, `isEmpty()`), a `visited[]` array to avoid revisiting stations, and a `parent[]` array initialized to `-1` to track each station's predecessor.
- **Path Reconstruction:** Traces `parent[]` backward from the destination to the starting station and prints the route in forward order via `print_route()`.
- **Complexity:** `O(V²)` Time Complexity and `O(V²)` Space Complexity (where `V = 17` stations).

## Covered Stations (MRT-6)

1. Uttara North
2. Uttara Center
3. Uttara South
4. Pallabi
5. Mirpur 11
6. Mirpur 10
7. Kazipara
8. Shewrapara
9. Agargaon
10. Bijoy Sarani
11. Farmgate
12. Karwan Bazar
13. Shahbagh
14. Dhaka University
15. Bangladesh Secretariat
16. Motijheel
17. Kamalapur

## Compilation & Execution

Compile using GCC (C11 standard):

```bash
gcc -std=c11 -Wall -Wextra main.c -o metroflow
