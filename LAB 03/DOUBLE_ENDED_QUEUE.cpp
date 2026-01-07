#include <iostream>
using namespace std;
class Node {
public:
    int data;
    Node* next;
    Node* prev;
    Node(int value) : data(value), next(nullptr), prev(nullptr) {}
};
class Deque {
private:
    Node* rear;
public:
    Deque() : rear(nullptr) {}
    void enqueueRear(int value) {
        Node* newNode = new Node(value);

        if (rear == nullptr) {
            rear = newNode;
            rear->next = rear;
            rear->prev = rear;
        } else {
            Node* front = rear->next;
            newNode->next = front;
            newNode->prev = rear;
            rear->next = newNode;
            front->prev = newNode;
            rear = newNode;
        }
        cout << value << " inserted at rear\n";
    }
    void enqueueFront(int value) {
        Node* newNode = new Node(value);
        if (rear == nullptr) {
            rear = newNode;
            rear->next = rear;
            rear->prev = rear;
        } else {
            Node* front = rear->next;
            newNode->next = front;
            newNode->prev = rear;
            rear->next = newNode;
            front->prev = newNode;
        }
        cout << value << " inserted at front\n";
    }
    void dequeueFront() {
        if (rear == nullptr) {
            cout << "Deque is empty\n";
            return;
        }
        Node* front = rear->next;
        if (rear == front) {
            cout << "Deleted from front: " << front->data << "\n";
            delete front;
            rear = nullptr;
        } else {
            Node* temp = front->next;
            rear->next = temp;
            temp->prev = rear;

            cout << "Deleted from front: " << front->data << "\n";
            delete front;
        }
    }
    void dequeueRear() {
        if (rear == nullptr) {
            cout << "Deque is empty\n";
            return;
        }
        if (rear->next == rear) {
            cout << "Deleted from rear: " << rear->data << "\n";
            delete rear;
            rear = nullptr;
        } else {
            Node* front = rear->next;
            Node* temp = rear->prev;
            temp->next = front;
            front->prev = temp;
            cout << "Deleted from rear: " << rear->data << "\n";
            delete rear;
            rear = temp;
        }
    }
    int peekFront() {
        if (rear == nullptr) {
            cout << "Deque is empty\n";
            return -1;
        }
        return rear->next->data;
    }
    int peekRear() {
        if (rear == nullptr) {
            cout << "Deque is empty\n";
            return -1;
        }
        return rear->data;
    }
    bool isEmpty() {
        return rear == nullptr;
    }
    void display() {
        if (rear == nullptr) {
            cout << "Deque is empty\n";
            return;
        }
        Node* temp = rear->next;
        cout << "Deque: ";
        do {
            cout << temp->data << " ";
            temp = temp->next;
        } while (temp != rear->next);
        cout << "\n";
    }
};

int main() {
    Deque dq;
    dq.enqueueRear(79);
    dq.enqueueRear(83);
    dq.enqueueFront(52);
    dq.display();
    cout << "Front: " << dq.peekFront() << "\n";
    cout << "Rear: " << dq.peekRear() << "\n";
    dq.dequeueFront();
    dq.display();
    dq.dequeueRear();
    dq.display();
    dq.dequeueRear();
    dq.dequeueFront(); 
    return 0;
}