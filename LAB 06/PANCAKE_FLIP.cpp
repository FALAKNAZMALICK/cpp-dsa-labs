#include <iostream>
using namespace std;
void flip(int arr[], int k) {
    int i = 0;
    while (i < k) {
        int temp = arr[i];
        arr[i] = arr[k];
        arr[k] = temp;
        i++;
        k--;
    }
}
int findMax(int arr[], int n) {
    int maxIdx = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i] > arr[maxIdx])
            maxIdx = i;
    }
    return maxIdx;
}
int main() {
    int arr[100], n;
    cout << "Enter size: ";
    cin >> n;
    cout << "Enter array: ";
    for(int i = 0; i < n; i++) cin >> arr[i];
    int flips[500];
    int flipCount = 0;
    for(int curr = n; curr > 1; curr--) {
        int maxIdx = findMax(arr, curr);

        if(maxIdx != curr - 1) {
            if(maxIdx != 0) {
                flip(arr, maxIdx);
                flips[flipCount++] = maxIdx + 1;
            }
            flip(arr, curr - 1);
            flips[flipCount++] = curr;
        }
    }
    cout << "Flip sequence: ";
    for(int i = 0; i < flipCount; i++)
        cout << flips[i] << " ";

    cout << endl;
}

