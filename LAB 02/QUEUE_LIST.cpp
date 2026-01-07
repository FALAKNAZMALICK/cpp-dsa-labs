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
    Node* rear;  
public:
    CircularQueue() : rear(nullptr) {}

    
    void enqueue(int value) {
        Node* newNode = new Node(value);
        if (rear==nullptr) {  
            rear = newNode;
            rear->next = rear;
        } else {
            newNode->next = rear->next; 
            rear->next = newNode;       
            rear = newNode;             
        }
        cout << value << " enqueued\n";
    }

    
    void dequeue() {
        if (rear==nullptr) {
            cout << "Queue is empty\n";
            return;
        }
        Node* front = rear->next;
        if (rear == front) { 
            cout << "Dequeued: " << front->data << "\n";
            delete front;
            rear = nullptr;
        } else {
            cout << "Dequeued: " << front->data << "\n";
            rear->next = front->next; 
            delete front;
        }
    }

    int peek() {
        if (rear==nullptr) {
            cout << "Queue is empty\n";
            return -1;
        }
        return rear->next->data;
    }

  
    bool isEmpty() {
        return rear == nullptr;
    }
     void display() {
        if (rear==nullptr) {
            cout << "Queue is empty\n";
            return;
        }
        Node* temp = rear->next; 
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
    q.dequeue(); 
    return 0;
}