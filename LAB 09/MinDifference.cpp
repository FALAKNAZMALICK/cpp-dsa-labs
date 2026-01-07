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
int prevVal = -1;
int minDiff = INT_MAX;
void inorder(Node* root) {
    if (!root) return;
    inorder(root->left);
    if (prevVal != -1) {
        int diff = root->val - prevVal;
        if (diff < minDiff) minDiff = diff;
    }
    prevVal = root->val;
    inorder(root->right);
}
int minDifference(Node* root) {
    inorder(root);
    return minDiff;
}
int main() {
    Node* root = NULL;
    root = insertNode(root, 10);
    insertNode(root, 4);
    insertNode(root, 15);
    insertNode(root, 2);
    insertNode(root, 8);
    cout << "Minimum difference: " << minDifference(root);
}
