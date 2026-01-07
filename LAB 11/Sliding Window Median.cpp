#include <iostream>
using namespace std;
void sortWindow(double window[], int k) {
    for (int i = 0; i < k - 1; i++) {
        for (int j = i + 1; j < k; j++) {
            if (window[i] > window[j]) {
                double temp = window[i];
                window[i] = window[j];
                window[j] = temp;
            }
        }
    }
}
double getMedian(double window[], int k) {
    sortWindow(window, k);
    if (k % 2 == 1) {
        return window[k / 2];
    } else {
        return (window[k / 2 - 1] + window[k / 2]) / 2.0;
    }
}

int main() {
    int nums[100], n, k;
    double window[100];
    cout << "Enter number of elements: ";
    cin >> n;
    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    cout << "Enter window size k: ";
    cin >> k;
    cout << "Sliding window medians:\n";
    for (int i = 0; i <= n - k; i++) {
        for (int j = 0; j < k; j++) {
            window[j] = nums[i + j];
        }
        double median = getMedian(window, k);
        printf("%.5f ", median);
    }
    cout << endl;
    return 0;
}
