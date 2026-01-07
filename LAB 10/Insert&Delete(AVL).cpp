#include <iostream>
using namespace std;
class AVLTree {
private:
    struct Node {
        int key;
        Node* left;
        Node* right;
        int height;
        Node(int k) : key(k), left(nullptr), right(nullptr), height(1) {}
    };
    Node* root;
    int height(Node* node) {
        return node ? node->height : 0;
    }
    int balanceFactor(Node* node) {
        return node ? height(node->left) - height(node->right) : 0;
    }
    void updateHeight(Node* node) {
        node->height = 1 + max(height(node->left), height(node->right));
    }
    Node* rotateRight(Node* y) {
        Node* x = y->left;
        Node* T2 = x->right;
        x->right = y;
        y->left = T2;
        updateHeight(y);
        updateHeight(x);
        return x;
    }
    Node* rotateLeft(Node* x) {
        Node* y = x->right;
        Node* T2 = y->left;
        y->left = x;
        x->right = T2;
        updateHeight(x);
        updateHeight(y);
        return y;
    }
    Node* balance(Node* node) {
        updateHeight(node);
        int balance = balanceFactor(node);
        if (balance > 1) {
            if (balanceFactor(node->left) < 0) 
                node->left = rotateLeft(node->left);
            return rotateRight(node); 
        }
        if (balance < -1) {
            if (balanceFactor(node->right) > 0) 
                node->right = rotateRight(node->right);
            return rotateLeft(node); 
        }
        return node; 
    }
    Node* minValueNode(Node* node) {
        Node* current = node;
        while (current && current->left != nullptr)
            current = current->left;
        return current;
    }
    Node* insert(Node* node, int key) {
        if (!node) return new Node(key);

        if (key < node->key)
            node->left = insert(node->left, key);
        else if (key > node->key)
            node->right = insert(node->right, key);
        else
            return node;
        return balance(node);
    }
    Node* deleteNode(Node* node, int key) {
        if (!node) return node;
        if (key < node->key)
            node->left = deleteNode(node->left, key);
        else if (key > node->key)
            node->right = deleteNode(node->right, key);
        else {
            if (!node->left || !node->right) {
                Node* temp = node->left ? node->left : node->right;
                if (!temp) {
                    temp = node;
                    node = nullptr;
                } else {
                    *node = *temp;
                }
                delete temp;
            } else {
                Node* temp = minValueNode(node->right);
                node->key = temp->key;
                node->right = deleteNode(node->right, temp->key);
            }
        }
        if (!node) return node; 
        return balance(node);
    }
    void inOrder(Node* node) {
        if (!node) return;
        inOrder(node->left);
        cout << node->key << " ";
        inOrder(node->right);
    }
public:
    AVLTree() : root(nullptr) {}
    void insert(int key) {
        root = insert(root, key);
    }
    void deleteKey(int key) {
        root = deleteNode(root, key);
    }
    void inOrder() {
        inOrder(root);
        cout << endl;
    }
};
int main() {
    AVLTree tree;
    tree.insert(11);
    tree.insert(21);
    tree.insert(31);
    tree.insert(21); 
    tree.insert(41);
    tree.insert(51);
    tree.insert(28);
    cout <<"In-order traversal before deletion: ";
    tree.inOrder();
    tree.deleteKey(28);
    cout <<"In-order traversal after deleting 20: ";
    tree.inOrder();
}

