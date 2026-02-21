#ifndef GRAPH_H
#define GRAPH_H

#include <bits/stdc++.h>
#include <vector>
#include <unordered_map>
#include <queue>
#include <climits>
using namespace std;

class Graph {
private:
    unordered_map<string, vector<pair<string, int>>> adjList;

public:
    void addRoute(string from, string to, int distance);
    void displayRoutes();
    void shortestPath(string source, string destination);
};

#endif
