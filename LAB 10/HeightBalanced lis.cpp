#include <iostream>
#include <queue>
using namespace std;
class Node {
	public:
    int val;
    Node* next;
  Node(int x) : val(x), next(nullptr) {}
};
class TreeNode {
	public:
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};
class Solution {
public:
    Node* findRightMiddle(Node* head,Node* &prev) {
        Node* slow = head;
       Node* fast = head;
        prev = nullptr;
        while (fast && fast->next) {
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow; 
    }
    TreeNode* sortedListToBST(Node* head) {
        if (!head) return nullptr;
        Node* prev = nullptr;
        Node* mid = findRightMiddle(head, prev);
        TreeNode* root = new TreeNode(mid->val);
        if (mid == head) return root;
        prev->next = nullptr;
        root->left = sortedListToBST(head);
        root->right = sortedListToBST(mid->next);
        return root;
    }
    void levelOrder(TreeNode* root) {
        if (!root) return;
        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            TreeNode* temp = q.front();
            q.pop();
            cout << temp->val << " ";
            if (temp->left) q.push(temp->left);
            if (temp->right) q.push(temp->right);
        }
    }
};
int main() {
   Node* head = new Node(-11);
    head->next = new Node(-2);
    head->next->next = new Node(0);
    head->next->next->next = new Node(15);
    head->next->next->next->next = new Node(9);
    Solution obj;
    TreeNode* root = obj.sortedListToBST(head);
    cout <<"Height-balanced binary search tree:  ";
    obj.levelOrder(root);
    cout << endl;
}

