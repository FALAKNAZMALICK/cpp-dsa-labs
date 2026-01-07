#include <iostream>
using namespace std;
void sortColours(int nums[], int n) {
    int start=0, mid=0, end=n-1;
    while (mid<= end) {
        if (nums[mid]== 0) {
            int temp= nums[start];
            nums[start]= nums[mid];
            nums[mid]= temp;
            start++;
            mid++;
        } else if (nums[mid]== 1) {
            mid++;
        } else {
            int temp= nums[mid];
            nums[mid]= nums[ end];
            nums[ end]= temp;
             end--;
        }
    }
}
int main() {
   int n;
	cout<<"Enter the number of objects: ";
	cin>>n;
	int nums[n];
	cout<<"Enter colours of all objects ";
	for (int i =0; i<n; i++) {
		cin>>nums[i];
	}
    sortColours(nums, n);
    cout<<"Sorted colours: ";
    for (int i=0;i<n;i++) {
        cout << nums[i] << " ";
    }
    cout << endl;
}
