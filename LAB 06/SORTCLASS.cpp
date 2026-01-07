#include<iostream>
using namespace std;
class Sort {
	public:
	 int comparisons;
     int swaps;
     int bubbleOps,selectionOps,insertionOps;
	 	
		Sort () {
	     comparisons =0;
         swaps =0;
		}
	void bubblesort (int arr[], int n) {
		comparisons=swaps=0;
	     bubbleOps=0;
	for (int i= 0; i<n-1; i++) {
		  bool swapped = false;
		for (int j=0 ;j<n-i-1; j++) {
			 comparisons++;
			if (arr[j] > arr[j+1]) {
				int temp=arr[j];
				arr[j]= arr[j+1];
				arr[j+1]= temp;
				 swaps++;
                 swapped = true;
		}
    	}
		if (!swapped) break;	
      }
        bubbleOps=comparisons+swaps;
       cout<<"Bubble Sort => Comparisons: "<<comparisons<<", Swaps: " <<swaps<<endl;
	}
	void selectionsort (int arr[], int n) {
		comparisons=swaps=0;
	     selectionOps=0;
		for (int i= 0; i<n-1; i++) {
			int smallI= i;
			for (int j=i+1 ;j<n; j++) {
				 comparisons++;
				if (arr[j]<	arr[smallI]){
				   smallI=j;
				}
			}
			int tem=arr[smallI];
			arr[smallI]= arr[i];
			arr[i]= tem;
			swaps++;
		}
		selectionOps=comparisons+swaps;
		 cout<<"Selection Sort => Comparisons: "<<comparisons<<", Swaps: "<<swaps<<endl;
	}
	void insertionsort (int arr[], int n) {
		comparisons=swaps=0;
	     insertionOps=0;
		for (int i= 1; i<n; i++) {
			int k= arr[i];
			int j= i-1;
			while(j>=0 && k<arr[j]) {
				arr[j+1]= arr[j];
				swaps++;
				j--;
			}
			comparisons++;
			arr[j+1]= k;
		}
		insertionOps=comparisons+swaps;
		 cout<<"Insertion Sort => Comparisons: "<<comparisons<<", Swaps: "<<swaps<<endl;
	}
	void performSort(int arr[], int n, string method) {
        if (method=="bubble")
            bubblesort(arr, n);
        else if (method=="selection")
            selectionsort(arr, n);
        else if (method=="insertion")
            insertionsort(arr, n);
        else
            cout<<"Invalid sorting method." << endl;
    }
    void runAllSorts(int arr[], int n) {
        int arr1[100],arr2[100],arr3[100];
        for (int i= 0; i<n; i++) {
            arr1[i]=arr[i];
            arr2[i]=arr[i];
            arr3[i]=arr[i];
        }
        bubblesort(arr1, n);
        selectionsort(arr2, n);
        insertionsort(arr3, n);
        analyzeBestWorst();
    }
    void analyzeBestWorst() {
    string best, worst;
    int minOps=bubbleOps;
    int maxOps=bubbleOps;

    best=worst="Bubble";

    if (selectionOps<minOps) {
        minOps=selectionOps;
        best="Selection";
    }
    if (insertionOps<minOps) {
        minOps=insertionOps;
        best="Insertion";
    }

    if (selectionOps>maxOps) {
        maxOps=selectionOps;
        worst="Selection";
    }
    if (insertionOps>maxOps) {
        maxOps=insertionOps;
        worst="Insertion";
    }

    cout<<"\nBest Sort: "<<best<<" ("<< minOps<<" operations)";
    cout<<"\nWorst Sort: "<<worst<<" ("<< maxOps<<" operations)";
}
};
int main () {
	Sort s;
	int n;
	string str;
	cout<<"Enter size of the array: ";
	cin>>n;
	int arr[n], arrCopy[n];
	cout<<"Enter elements for sorting: ";
	for (int i =0; i<n; i++) {
		cin>>arr[i];
		arrCopy[i]=arr[i];
	}
	cout<<"Type the sorting method name (selection,insertion,bubble): ";
	cin>> str;
	s.performSort(arrCopy, n,str);
	cout<<"Elements after sorting: ";
	for (int i =0; i<n; i++) {
		cout<<arrCopy[i]<<" ";
	}
	cout<<endl;
	cout <<"Full Analysis\n";
    s.runAllSorts(arr, n);
}
 
