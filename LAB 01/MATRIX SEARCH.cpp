#include <iostream>
using namespace std;
bool searchMatrix(int* matrix, int m, int n, int target) {
    if (m == 0 || n == 0) return false;
    int left = 0;
    int right = m * n - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        int midValue = matrix[mid];  
        if (midValue == target) {
        	return true;
		}
		else if (midValue < target){
			left = mid + 1;
		} 
        else {
        	right = mid - 1;
		}
    }
    return false;
}
int main() {
    int m = 3, n = 4;
    int matrix[] = {
        1, 3, 5, 7,
        10, 11, 16, 20,
        23, 30, 34, 50
    };  
    int target1 = 3;
    int target2 = 104;
    if (searchMatrix(matrix, m, n, target1)) {
        cout << target1  << " Is Found " <<  endl;
    } else {
        cout << target1 << "Is Not found " << endl;
    }
    if (searchMatrix(matrix, m, n, target2)) {
        cout << target2 << " Is Found "  << endl;
    } else {
        cout << target2 << " Is Not found " << endl;
    }
    
    return 0;
}
