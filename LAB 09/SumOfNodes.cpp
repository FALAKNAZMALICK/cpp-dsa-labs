#include <iostream>
using namespace std;
struct Node {
    int val;
    Node* left;
    Node* right;
    Node(int v) : val(v), left(NULL), right(NULL) {}
};
Node* insertNode(Node* root, int v) {
    if (!root) return new Node(v);
    if (v < root->val) root->left = insertNode(root->left, v);
    else root->right = insertNode(root->right, v);
    return root;
}
int sumNodes(Node* root) {
    if (!root) return 0;
    return root->val + sumNodes(root->left) + sumNodes(root->right);
}
int main() {
    Node* root = NULL;
    root = insertNode(root, 10);
    insertNode(root, 5);
    insertNode(root, 15);
    insertNode(root, 3);
    insertNode(root, 8);
    int total = sumNodes(root);
    cout << "Sum of all nodes: " << total;
}
