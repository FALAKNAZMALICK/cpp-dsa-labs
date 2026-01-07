#include <iostream>
using namespace std;
class Node {
public:
    int val;
    Node *left, *right;
    Node(int v) {
        val = v;
        left = right = nullptr;
    }
};
class BST {
public:
    Node* insert(Node* root, int v) {
        if (!root) return new Node(v);
        if (v < root->val) root->left = insert(root->left, v);
        else root->right = insert(root->right, v);
        return root;
    }
    Node* LCA(Node* root, int a, int b) {
        while (root) {
            if (a < root->val && b < root->val) root = root->left;
            else if (a > root->val && b > root->val) root = root->right;
            else return root;
        }
        return nullptr;
    }
};
int main() {
    BST tree;
    Node* root = nullptr;
    root = tree.insert(root, 20);
    tree.insert(root, 10);
    tree.insert(root, 30);
    tree.insert(root, 5);
    tree.insert(root, 15);
    tree.insert(root, 25);
    tree.insert(root, 35);
    Node* ans = tree.LCA(root, 5, 15);
    if (ans)
        cout << "Lowest Common Ancestor is: " << ans->val << endl;
    else
        cout << "One or both nodes do not exist in the tree." << endl;
    return 0;
}
