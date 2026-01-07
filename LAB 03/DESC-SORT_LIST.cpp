#include <iostream>
using namespace std;
class Node {
public:
    int data;
    Node* next;
    Node(int value) : data(value), next(nullptr) {}
};
class list {
public:
    Node* head;
    list() : head(nullptr) {}
    Node* conc(Node* h1, Node* h2) {
        if (h1 == nullptr || h2 == nullptr) return h1 == nullptr ? h2 : h1;
        Node* tail = h1;
        while (tail->next != nullptr) {
            tail = tail->next;
        }
        tail->next = h2;
        return h1;
    }
    void insert(int value) {
        Node* newNode = new Node(value);
        if (head == nullptr) {
            head = newNode;
        } else {
            Node* current = head;
            while (current->next != nullptr) {
                current = current->next;
            }
            current->next = newNode;
        }
    }
    void display() {
        Node* current = head;
        while (current != nullptr) {
            cout << current->data << " -> ";
            current = current->next;
        }
        cout << "NULL" << endl;
    }
    //  Simple Bubble Sort for Linked List (Descending Order)
    void sortDescending() {
        if (head == nullptr || head->next == nullptr)
            return;
        bool swapped;
        do {
            swapped = false;
            Node* current = head;
            while (current->next != nullptr) {
                if (current->data < current->next->data) {
                    int temp = current->data;
                    current->data = current->next->data;
                    current->next->data = temp;
                    swapped = true;
                }
                current = current->next;
            }
        } while (swapped);
    }
};
int main() {
    list list1, list2, list3;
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
    list3.head = list3.conc(list1.head, list2.head);
    cout << "Merged List: ";
    list3.display();
    list3.sortDescending();
    cout << "Sorted in Descending Order: ";
    list3.display();
    return 0;
}
