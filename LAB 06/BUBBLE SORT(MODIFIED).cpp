#include<iostream>
using namespace std;
	void bubblesort (int arr[], int n) {
		for (int i= 0; i<n-1; i++) {
		bool Swapped= false;
		for (int j=0 ;j<n-i-1; j++) {
			if (arr[j] > arr[j+1]) {
				int temp=arr[j];
				arr[j]= arr[j+1];
				arr[j+1]= temp;
				Swapped= true;
			}
		}
		if (i == 0 && !Swapped) {
         cout<<"Given Array is already sorted. "<<endl;
         break;
        }
	}
}
int main() {
	int n;
	cout<<"Enter size of array: ";
	cin>>n;
	int arr[n];
	cout<<"Enter elements for sorting: ";
	for (int i =0; i<n; i++) {
		cin>>arr[i];
	}
	cout<<"Elements before sorting: ";
	for (int i =0; i<n; i++) {
		cout<<arr[i]<<" ";
	}
	cout<<endl;
	bubblesort(arr, n);
	cout<<"Elements after sorting: ";
	for (int i =0; i<n; i++) {
		cout<<arr[i]<<" ";
	}
	
}
