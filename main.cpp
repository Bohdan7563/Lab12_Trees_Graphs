#include "BST.h"
#include "Graph.h"
#include <iostream>

int main() {
    std::cout << "--- Task 1: Binary Search Tree (BST) ---\n";
    BST tree;
    tree.insert(50);
    tree.insert(30);
    tree.insert(70);
    tree.insert(20);
    tree.insert(40);
    tree.insert(60);
    tree.insert(80);

    std::cout << "Inorder traversal: ";
    tree.printInorder();

    std::cout << "\n--- Task 2: Unweighted Directed Graph BFS ---\n";
    Graph g;
    g.addEdge(1, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 4);
    g.addEdge(3, 4);
    g.addEdge(4, 5);

    constexpr int startNode = 1;
    constexpr int endNode = 5;
    const int distance = g.findShortestPathBFS(startNode, endNode);

    std::cout << "Shortest path length from " << startNode << " to " << endNode << " is: " << distance << "\n";

    return 0;
}