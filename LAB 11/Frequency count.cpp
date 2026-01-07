#include <iostream>
using namespace std;
int main() {
    int nums[100], freq[100], unique[100];
    int n, k, Count = 0;
    cout << "Enter number of elements: ";
    cin >> n;
    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    cout << "Enter value of k: ";
    cin >> k;
    for (int i = 0; i < n; i++) {
        int found = -1;
        for (int j = 0; j < Count; j++) {
            if (unique[j] == nums[i]) {
                found = j;
                break;
            }
        }
        if (found != -1) {
            freq[found]++;
        } else {
            unique[Count] = nums[i];
            freq[Count] = 1;
            Count++;
        }
    }
    cout << "Top " << k << " frequent elements:\n";
    for (int i = 0; i < k; i++) {
        int maxFreq = -1, index = -1;
        for (int j = 0; j < Count; j++) {
            if (freq[j] > maxFreq) {
                maxFreq = freq[j];
                index = j;
            }
        }
        cout << unique[index] << " ";
        freq[index] = -1;
    }
    cout << endl;
    return 0;
}
