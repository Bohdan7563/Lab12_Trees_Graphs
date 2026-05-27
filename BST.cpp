#include "BST.h"
#include <iostream>

TreeNode::TreeNode(int val) : value(val), left(nullptr), right(nullptr) {}

BST::BST() : root(nullptr) {}

BST::~BST() {
    destroyTree(root);
}

void BST::destroyTree(const TreeNode* node) {
    if (node != nullptr) {
        destroyTree(node->left);
        destroyTree(node->right);
        delete node;
    }
}

void BST::insert(int val) {
    root = insertNode(root, val);
}

TreeNode* BST::insertNode(TreeNode* node, int val) {
    if (node == nullptr) {
        return new TreeNode(val);
    }
    if (val < node->value) {
        node->left = insertNode(node->left, val);
    } else if (val > node->value) {
        node->right = insertNode(node->right, val);
    }
    return node;
}

void BST::printInorder() const {
    inorderTraversal(root);
    std::cout << "\n";
}

void BST::inorderTraversal(const TreeNode* node) {
    if (node != nullptr) {
        inorderTraversal(node->left);
        std::cout << node->value << " ";
        inorderTraversal(node->right);
    }
}