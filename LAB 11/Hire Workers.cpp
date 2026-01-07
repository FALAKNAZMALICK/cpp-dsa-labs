#include <iostream>
using namespace std;
int main() {
    int n, k;
    double quality[100], wage[100], ratio[100];
    int index[100];
    cout << "Enter number of workers: ";
    cin >> n;
    cout << "Enter quality of each worker:\n";
    for (int i = 0; i < n; i++) {
        cin >> quality[i];
    }
    cout << "Enter minimum wage of each worker:\n";
    for (int i = 0; i < n; i++) {
        cin >> wage[i];
        ratio[i] = wage[i] / quality[i];
        index[i] = i;
    }
    cout << "Enter value of k: ";
    cin >> k;
      for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (ratio[i] > ratio[j]) {
                swap(ratio[i], ratio[j]);
                swap(index[i], index[j]);
            }
        }
    }
    double minCost = 1e9;
    for (int i = 0; i <= n - k; i++) {
        double sumQuality = 0;
        for (int j = i; j < i + k; j++) {
            sumQuality += quality[index[j]];
        }
        double cost = sumQuality * ratio[i + k - 1];
        if (cost < minCost) {
            minCost = cost;
        }
    }
    cout << "Minimum cost to hire " << k << " workers: ";
    printf("%.5f\n", minCost);

    return 0;
}
