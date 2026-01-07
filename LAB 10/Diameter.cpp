#include <iostream>
using namespace std;
struct Node {
    int val;
    Node* left;
    Node* right;
    Node(int x) : val(x), left(nullptr), right(nullptr) {}
};
class BST {
public:
    Node* insert(Node* root, int key) {
        if (!root) return new Node(key);
        if (key < root->val)
            root->left = insert(root->left, key);
        else
            root->right = insert(root->right, key);
        return root;
    }
    int diameter(Node* root, int& maxDiameter) {
        if (!root) return 0;
        int leftHeight = diameter(root->left, maxDiameter);
        int rightHeight = diameter(root->right, maxDiameter);
        maxDiameter = max(maxDiameter, leftHeight + rightHeight);
        return 1 + max(leftHeight, rightHeight);
    }
    int getDiameter(Node* root) {
        int maxDiameter = 0;
        diameter(root, maxDiameter);
        return maxDiameter;
    }
};
int main() {
    BST tree;
    Node* root = nullptr;
    int keys[] = {13, 5, 01, 17, 40, 55};
    for (int key : keys)
        root = tree.insert(root, key);
    cout <<"Diameter of BST: " << tree.getDiameter(root) << endl;
}
