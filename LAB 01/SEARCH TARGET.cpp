#include <iostream>
using namespace std;
int binarySearch(int nums[], int size, int target) {
    int left = 0;
    int right = size - 1;
	while (left <= right) {
        int mid = left + (right - left) / 2;

        if (nums[mid] == target) {
            return mid; 
        } else if (nums[mid] < target) {
            left = mid + 1; 
        } else {
            right = mid - 1; 
        }
    }
    return -1; 
}
int main() {
    int num1[] = {-1, 0, 3, 5, 9, 12};
    int sz = sizeof(num1) / sizeof(num1[0]);
    int target1 = 9;
    int target2 = 2;
    int index1 = binarySearch(num1, sz, target1);
    int index2 = binarySearch(num1, sz, target2);
    cout << "Target " << target1 << (index1 != -1 ? " found at index " : " not found. Index: ") << index1 << endl;
    cout << "Target " << target2 << (index2 != -1 ? " found at index " : " not found. Index: ") << index2 << endl;
    return 0;
}
