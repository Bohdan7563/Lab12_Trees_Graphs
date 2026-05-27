#ifndef GRAPH_H
#define GRAPH_H

#include <vector>
#include <map>

class Graph {
private:
    std::map<int, std::vector<int>> adjacencyList;

public:
    void addEdge(int u, int v);
    [[nodiscard]] int findShortestPathBFS(int start, int target) const;
};

#endif // GRAPH_H