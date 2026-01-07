#include <iostream>
#include <stack>
using namespace std;
class Node {
public:
    int val;
    Node* left;
    Node* right;

    Node(int value) {
        val = value;
        left = NULL;
        right = NULL;
    }
};
class BinarySearchTree {
public:
    Node* root;
    BinarySearchTree() {
        root = NULL;
    }
    void insert(int key) {
        root = insertRec(root, key);
    }
    void deleteNode(int key) {
        root = deleteRec(root, key);
    }
    void inorder() {
        inorderRec(root);
        cout << endl;
    }
    void preorderStack() {
        if (root == NULL) return;
        stack<Node*> st;
        st.push(root);
        cout <<"Preorder (Stack): ";
        while(!st.empty()) {
            Node* curr = st.top();
            st.pop();
            cout << curr->val << " ";
            if(curr->right != NULL) st.push(curr->right);
            if(curr->left != NULL) st.push(curr->left);
        }
        cout << endl;
    }
    void postorderStack() {
        if(root == NULL) return;
        stack<Node*> st1, st2;
        st1.push(root);
        while(!st1.empty()) {
            Node* curr = st1.top();
            st1.pop();
            st2.push(curr);
            if(curr->left != NULL) st1.push(curr->left);
            if(curr->right != NULL) st1.push(curr->right);
        }
        cout <<"Postorder (Stack): ";
        while(!st2.empty()) {
            cout << st2.top()->val << " ";
            st2.pop();
        }
        cout << endl;
    }
private:
    Node* insertRec(Node* node, int key) {
        if (node == NULL) return new Node(key);
        if (key < node->val) node->left = insertRec(node->left, key);
        else if (key > node->val) node->right = insertRec(node->right, key);
        return node;
    }
   Node* minValueNode(Node* node) {
        Node* curr = node;
        while(curr && curr->left != NULL) curr = curr->left;
        return curr;
    }
    Node* deleteRec(Node* node, int key) {
        if(node == NULL) return node;
        if(key < node->val) node->left = deleteRec(node->left, key);
        else if(key > node->val) node->right = deleteRec(node->right, key);
        else {
            if(node->left == NULL) {
                Node* temp = node->right;
                delete node;
                return temp;
            }
            else if(node->right == NULL) {
                Node* temp = node->left;
                delete node;
                return temp;
            }
            Node* temp = minValueNode(node->right);
            node->val = temp->val;
            node->right = deleteRec(node->right, temp->val);
        }
        return node;
    }
    void inorderRec(Node* root) {
        if(root != NULL) {
            inorderRec(root->left);
            cout << root->val << " ";
            inorderRec(root->right);
        }
    }
};
int main() {
    BinarySearchTree bst;
    bst.insert(50);
    bst.insert(90);
    bst.insert(20);
    bst.insert(40);
    bst.insert(72);
    bst.insert(80);
    bst.insert(10);
    cout <<"Inorder: ";
    bst.inorder();
    bst.preorderStack();
    bst.postorderStack();
    cout <<"Delete 20" << endl;
    bst.deleteNode(20);
    cout <<"Inorder after delete: ";
    bst.inorder();
    bst.preorderStack();
    bst.postorderStack();

}

