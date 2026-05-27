#include "Graph.h"
#include <queue>
#include <set>

void Graph::addEdge(int u, int v) {
    adjacencyList[u].emplace_back(v);
    if (!adjacencyList.contains(v)) {
        adjacencyList[v] = std::vector<int>();
    }
}

int Graph::findShortestPathBFS(int start, int target) const {
    if (start == target) {
        return 0;
    }

    if (!adjacencyList.contains(start) || !adjacencyList.contains(target)) {
        return -1;
    }

    std::queue<std::pair<int, int>> q;
    std::set<int> visited;

    q.emplace(start, 0);
    visited.insert(start);

    while (!q.empty()) {
        auto [current, dist] = q.front();
        q.pop();

        if (current == target) {
            return dist;
        }

        const auto it = adjacencyList.find(current);
        if (it != adjacencyList.end()) {
            for (const int neighbor : it->second) {
                if (!visited.contains(neighbor)) {
                    visited.insert(neighbor);
                    q.emplace(neighbor, dist + 1);
                }
            }
        }
    }

    return -1;
}