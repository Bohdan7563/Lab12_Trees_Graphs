#ifndef BST_H
#define BST_H

struct TreeNode {
    int value;
    TreeNode* left;
    TreeNode* right;

    explicit TreeNode(int val);
};

class BST {
private:
    TreeNode* root;

    static TreeNode* insertNode(TreeNode* node, int val);
    static void inorderTraversal(const TreeNode* node);
    static void destroyTree(const TreeNode* node);

public:
    BST();
    ~BST();

    BST(const BST&) = delete;
    BST& operator=(const BST&) = delete;
    BST(BST&&) noexcept = delete;
    BST& operator=(BST&&) noexcept = delete;

    void insert(int val);
    void printInorder() const;
};

#endif // BST_H