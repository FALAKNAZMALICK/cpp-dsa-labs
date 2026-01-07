#include <iostream>
#include <stack>
using namespace std;
bool Stringcompare(string a, string b) {
    stack<char> st1, st2;
        for (char c : a) {
        if (c == '#') {
            if (!st1.empty()) st1.pop();
        } else {
            st1.push(c);
        }
    }
    for (char c : b) {
        if (c == '#') {
            if (!st2.empty()) st2.pop();
        } else {
            st2.push(c);
        }
    }
    string res1 = "", res2 = "";
    while (!st1.empty()) {
        res1 = st1.top() + res1;
        st1.pop();
    }
    while (!st2.empty()) {
        res2 = st2.top() + res2;
        st2.pop();
    }
    return res1 == res2;
}
int main() {
    string s, t;
    cout << "Enter first string: ";
    cin >> s;
    cout << "Enter second string: ";
    cin >> t;
    if (Stringcompare(s, t))
        cout << "True\n";
    else
        cout << "False\n";

}

