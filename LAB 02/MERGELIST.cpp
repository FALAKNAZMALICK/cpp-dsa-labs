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
        void display() {
        node* current = head;
        while (current != nullptr) {
            cout << current->data << " -> ";
            current = current->next;
        }
        cout << "NULL" << endl;
    }
};
node* mergeTwoLists(node* list1, node* list2) {
    node* dummy = new node(0); 
    node* tail = dummy;        
    while (list1 != nullptr && list2 != nullptr) {
        if (list1->data <= list2->data) {
            tail->next = list1;
            list1 = list1->next;
        } else {
            tail->next = list2;
            list2 = list2->next;
        }
        tail = tail->next;
    }
        if (list1 != nullptr) {
        tail->next = list1;
    } else if (list2 != nullptr) {
        tail->next = list2;
    }
    node* head = dummy->next;
    delete dummy; 
    return head;
}
int main() {
    LinkedList list1, list2, mergedList;
    list1.insert(1);
    list1.insert(2);
    list1.insert(4);
    list2.insert(1);
    list2.insert(3);
    list2.insert(4);
    cout << "List 1: ";
    list1.display();
    cout << "List 2: ";
    list2.display();
    mergedList.head = mergeTwoLists(list1.head, list2.head);
    cout << "Merged List: ";
    mergedList.display();
    return 0;
}
