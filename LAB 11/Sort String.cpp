#include <iostream>
using namespace std;
int main() {
    char s[100];
    int freq[256] = {0};

    cout << "Enter a string: ";
    cin >> s;

    for (int i = 0; s[i] != '\0'; i++) {
        freq[(int)s[i]]++;
    }
    cout << "Sorted by frequency:\n";
    for (int count = 100; count >= 1; count--) {
        for (int i = 0; i < 256; i++) {
            if (freq[i] == count) {
                for (int j = 0; j < count; j++) {
                    cout << (char)i;
                }
            }
        }
    }
    cout << endl;
    return 0;
}
