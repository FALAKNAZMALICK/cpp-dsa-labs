#include<iostream>
using namespace std;
	void bubblesort (int arr[], int n) {
		for (int i= 0; i<n-1; i++) {
		for (int j=0 ;j<n-i-1; j++) {
			if (arr[j] > arr[j+1]) {
				int temp=arr[j];
				arr[j]= arr[j+1];
				arr[j+1]= temp;
		}
    	}	
      }
	}
int main() {
	int n , k ;
	int sum=0, count=0 ;
	cout<<"Enter no. of toys: ";
	cin>>n;
	cout<<"Enter amount you have:  ";
	cin>>k;
	int arr[n];
	cout<<"Enter the price of toys: ";
	for (int i =0; i<n; i++) {
		cin>>arr[i];
	}
	bubblesort(arr, n);
	for (int i=0; i<n; i++){
		if (sum+arr[i]<k) {
			sum+= arr[i];
			count++;
		}
	}
	cout<<"You can purchase "<<count<< " toys in "<<k<<" rupees "<<endl;
}
