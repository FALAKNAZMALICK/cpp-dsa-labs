#include <iostream>
using namespace std;
class Stack {
    int top;
    int capacity;
    char *arr;
public:
    Stack(int s) {
        capacity = s;
        arr = new char[capacity];
        top = -1;
    }
    ~ Stack() { 
     	delete[] arr;
     }
    void push(char c) {
        if (top < capacity - 1) {
            arr[++top] = c;
        }
    }
    void pop() {
        if (top >= 0) top--;
    }
    char peek() {
        if (top >= 0) return arr[top];
        return '\0';
    }
    bool empty() {
        return top == -1;
    }
};
bool isPalindrome(string s) {
    Stack st(s.size());

    for (int i = 0; i < s.size(); i++)
        st.push(s[i]);

    for (int i = 0; i < s.size(); i++) {
        if (s[i] != st.peek())
            return false;
        st.pop();
    }
    return true;
}

int main() {
    string s;
    cout << "Enter string: ";
    cin >> s;
    if (isPalindrome(s))
        cout <<"\""<<s <<"\""<< " is Palindrome\n";
    else
        cout << "\""<<s <<"\""<< " is Not Palindrome\n";
}

