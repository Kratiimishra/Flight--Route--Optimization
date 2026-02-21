**📌 Project Description**

This project is a console-based Flight Route Optimization system implemented in C++.
It models cities and routes as a weighted graph and uses Dijkstra’s Algorithm to compute the shortest path between two cities.
---------------------------------------------------------------------------------------------
🚀 **Features**

Add flight routes between cities

Display all available routes (Adjacency List)

Find shortest path between two cities

Prefer fewer stops if distances are equal

Input validation and error handling
-----------------------------------------------------------------------------------------------
**🧠 Data Structures Used**

unordered_map (Adjacency List representation)

vector<pair<string,int>>

priority_queue (Min Heap)

unordered_map for distance, parent, and stops tracking
-----------------------------------------------------------------------------------------------
**⚙️ Algorithm Used**

Dijkstra’s Algorithm (Modified Version)

Enhancement:
If two paths have equal distance, the system prefers the one with fewer stops.
-----------------------------------------------------------------------------------------------
**⏱ Time Complexity**

Dijkstra’s Algorithm:
O(E log V)

Where:

V = Number of cities

E = Number of routes