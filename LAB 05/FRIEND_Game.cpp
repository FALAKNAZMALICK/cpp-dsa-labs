#include <iostream>
using namespace std;
int getPosition(int n, int k) {
    int result = 0;
    for (int i = 2; i <= n; i++) {
        result = (result + k) % i;
    }
    return result + 1; 
}
int main() {
    int n = 5, k = 2;
    cout << "Last remaining friend: " << getPosition(n, k) << endl;
    return 0;
}
