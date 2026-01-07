#include <iostream>
using namespace std;
class node {
public:
    int data;
    node* next;
    node(int value) : data(value), next(nullptr) {}
};
class LinkedList {
public:
    node* head;
    LinkedList() : head(nullptr) {}
    void insert(int value) {
        node* newNode = new node(value);
        if (head == nullptr) {
            head = newNode;
        } else {
            node* current = head;
            while (current->next != nullptr) {
                current = current->next;
            }
            current->next = newNode;
        }
    }
    node* reverse(node* head) {
        node* prev = nullptr;
		node* current = head;
            while (current->next != nullptr) {
            node* next = current->next;
            current->next = prev;
            prev = current;
            current = next;
        }
        return prev;
    }
       bool isPalindrome(node* head) {
        if (!head || !head->next) return true;   
        node* slow = head; 
		node*fast = head;
        while (fast != nullptr && fast->next != nullptr){
            slow = slow->next;
            fast = fast->next->next;
        }
        node* second = reverse(slow);
        node* first = head;
        while (second != nullptr) {
            if (first->data != second->data) return false;
            first = first->next;
            second = second->next;
        }
        return true;
    }
};

int main() {
    LinkedList list;
    list.insert(1);
    list.insert(2);
    list.insert(2);
    list.insert(1);
    cout << (list.isPalindrome(list.head) ? "True" : "False") << endl;
    return 0;
}
