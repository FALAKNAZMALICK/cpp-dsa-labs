#include <iostream>
using namespace std;
class Node {
public:
    int data;
    Node* next;
    Node(int value) : data(value), next(nullptr) {}
};
class Stack {
private:
    Node* top; // pointer to the top of stack
public:
    Stack() : top(nullptr) {}
    // Push element onto stack
    void push(int value) {
        Node* newNode = new Node(value);
        newNode->next = top;  // link new node with current top
        top = newNode;        // update top
        cout << value << " pushed\n";
    }
    // Pop element from stack
    void pop() {
        if (!top) {
            cout << "Stack Underflow (empty)\n";
            return;
        }
        cout << "Popped: " << top->data << "\n";
        Node* temp = top;
        top = top->next;
        delete temp;
    }
    // Peek top element
    int peek() {
        if (!top) {
            cout << "Stack is empty\n";
            return -1;
        }
        return top->data;
    }
    // Check if stack is empty
    bool isEmpty() {
        return top == nullptr;
    }
    // Display stack elements
    void display() {
        if (!top) {
            cout << "Stack is empty\n";
            return;
        }
        cout << "Stack (top -> bottom): ";
        Node* temp = top;
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << "\n";
    }
};
int main() {
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.display();
    cout << "Top element: " << s.peek() << "\n";
    s.pop();
    s.display();
    s.pop();
    s.pop();
    s.pop(); // popping extra (underflow)
    return 0;
}
