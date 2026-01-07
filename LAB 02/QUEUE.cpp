#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int value) : data(value), next(nullptr) {}
};

class CircularQueue {   //fifo
private:
    Node* rear;  // rear points to last node
public:
    CircularQueue() : rear(nullptr) {}

    // Insert element at rear
    void enqueue(int value) {
        Node* newNode = new Node(value);
        if (rear==nullptr) {  // empty queue
            rear = newNode;
            rear->next = rear;  // circular link
        } else {
            newNode->next = rear->next; // newNode -> front
            rear->next = newNode;       // old rear -> newNode
            rear = newNode;             // update rear
        }
        cout << value << " enqueued\n";
    }

    // Remove element from front
    void dequeue() {
        if (rear==nullptr) {
            cout << "Queue is empty\n";
            return;
        }
        Node* front = rear->next;
        if (rear == front) { // only one element
            cout << "Dequeued: " << front->data << "\n";
            delete front;
            rear = nullptr;
        } else {
            cout << "Dequeued: " << front->data << "\n";
            rear->next = front->next; // skip front
            delete front;
        }
    }

    // Return front element
    int peek() {
        if (rear==nullptrr) {
            cout << "Queue is empty\n";
            return -1;
        }
        return rear->next->data;
    }

    // Check if queue is empty
    bool isEmpty() {
        return rear == nullptr;
    }

    // Display all elements
    void display() {
        if (rear==nullptr) {
            cout << "Queue is empty\n";
            return;
        }
        Node* temp = rear->next; // start at front
        cout << "Queue: ";
        do {
            cout << temp->data << " ";
            temp = temp->next;
        } while (temp != rear->next);
        cout << "\n";
    }
};

int main() {
    CircularQueue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.display();

    cout << "Front element: " << q.peek() << "\n";

    q.dequeue();
    q.display();

    q.dequeue();
    q.dequeue();
    q.dequeue(); // extra dequeue (empty)

    return 0;
}
