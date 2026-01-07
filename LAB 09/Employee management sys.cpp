#include <iostream>
using namespace std;
class EmployeeNode {
public:
    int id;
    string name, department;
    EmployeeNode *left, *right;
   EmployeeNode(int i, string n, string d) {
    id = i;
    name = n;
    department = d;
    left = right = nullptr;
}
};
class EmployeeBST {
private:
    EmployeeNode* root;
    EmployeeNode* insertHelper(EmployeeNode* node, int id, string name, string department) {
        if (!node) return new EmployeeNode(id, name, department);
        if (id < node->id) node->left = insertHelper(node->left, id, name, department);
        else if (id > node->id) node->right = insertHelper(node->right, id, name, department);
        else cout << "Employee with ID " << id << " already exists.\n";
        return node;
    }
    EmployeeNode* searchHelper(EmployeeNode* node, int id) {
        if (!node || node->id == id) return node;
        if (id < node->id) return searchHelper(node->left, id);
        return searchHelper(node->right, id);
    }
    EmployeeNode* findMinNode(EmployeeNode* node) {
        while (node && node->left) node = node->left;
        return node;
    }
    EmployeeNode* deleteHelper(EmployeeNode* node, int id) {
        if (!node) {
            cout << "Employee with ID " << id << " not found.\n";
            return node;
        }
        if (id < node->id) node->left = deleteHelper(node->left, id);
        else if (id > node->id) node->right = deleteHelper(node->right, id);
        else {
            if (!node->left && !node->right) {
                delete node;
                return nullptr;
            }
            else if (!node->left) {
                EmployeeNode* temp = node->right;
                delete node;
                return temp;
            }
            else if (!node->right) {
                EmployeeNode* temp = node->left;
                delete node;
                return temp;
            }
            EmployeeNode* temp = findMinNode(node->right);
            node->id = temp->id;
            node->name = temp->name;
            node->department = temp->department;
            node->right = deleteHelper(node->right, temp->id);
        }
        return node;
    }
    void inOrder(EmployeeNode* node) {
        if (!node) return;
        inOrder(node->left);
        cout << node->id << " " << node->name << " " << node->department << endl;
        inOrder(node->right);
    }
public:
    EmployeeBST() { root = nullptr; }
    void insert(int id, string name, string department) {
        root = insertHelper(root, id, name, department);
    }
    void search(int id) {
        EmployeeNode* r = searchHelper(root, id);
        if (!r) cout << "Employee not found.\n";
        else cout << r->name << " " << r->department << endl;
    }
    void deleteNode(int id) {
        root = deleteHelper(root, id);
    }
    void inOrderTraversal() {
        if (!root) {
            cout << "Tree is empty.\n";
            return;
        }
        inOrder(root);
    }
    void findMin() {
        if (!root) {
            cout << "Tree is empty.\n";
            return;
        }
        EmployeeNode* m = findMinNode(root);
        cout << m->name << " " << m->department << endl;
    }
    void findMax() {
        if (!root) {
            cout << "Tree is empty.\n";
            return;
        }
        EmployeeNode* cur = root;
        while (cur->right) cur = cur->right;
        cout << cur->name << " " << cur->department << endl;
    }
};
int main() {
    EmployeeBST bst;
    bst.insert(3, "Ali", "HR");
    bst.insert(1, "Ayesha", "Finance");
    bst.insert(5, "Ahmed", "IT");
    bst.inOrderTraversal();
    cout<<" Searching for id 1:"  ;
    bst.search(1);
    cout<<" After deleting id 3 & 4:"<<endl;
    bst.deleteNode(3);
    bst.deleteNode(4);
    bst.inOrderTraversal();
    return 0;
}
