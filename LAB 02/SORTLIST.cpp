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

        node* newHead = dummy->next;
        delete dummy; 
        return newHead;
    }

    node* sortList(node* head) {
        if (head == nullptr || head->next == nullptr) {
            return head; 
        }

        node* slow = head;
        node* fast = head->next;
        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }

        node* rightHalf = slow->next;
        slow->next = nullptr; 
        node* leftHalf = head;

        node* leftSorted = sortList(leftHalf);
        node* rightSorted = sortList(rightHalf);

        return mergeTwoLists(leftSorted, rightSorted);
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
int main() {
    LinkedList list;
    list.insert(4);
    list.insert(2);
    list.insert(1);
    list.insert(3);
    cout << "Original List: ";
    list.display();
    list.head = list.sortList(list.head);
    cout << "Sorted List: ";
    list.display();
    return 0;
}
