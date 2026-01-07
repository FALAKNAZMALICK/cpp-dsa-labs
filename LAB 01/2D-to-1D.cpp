#include<iostream>
using namespace std;
int main() {

    int rows,cols;
    cout<<"Enter number of rows:";
    cin>>rows;
    cout<<"Enter number of columns:";
    cin>>cols;

    int** arr2D = new int*[rows];
    for (int i = 0; i < rows; i++) {
        arr2D[i] = new int[cols];
    }

    int* arr1D = new int[rows * cols];
    int index = 0;

    cout<<"Enter elements:"<<endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> arr2D[i][j];
        }
        cout<<endl;
    }
    
    for (int j = 0; j < cols; j++) {
        for (int i = 0; i < rows; i++) {
            arr1D[index++] = arr2D[i][j];
        }
    }

    cout <<"Elements of 1D Array in column-major order are: "<< endl;
    for (int i = 0; i < rows * cols; i++) {
        cout << arr1D[i] << " ";
    }
    cout << endl;
    for (int i = 0; i < rows; i++) {
        delete[] arr2D[i];
    }
    delete[] arr2D;
    delete[] arr1D;

    return 0;
}
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	

