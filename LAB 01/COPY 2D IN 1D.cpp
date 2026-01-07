#include <iostream>
using namespace std;

int main() {
     int rows;
     int cols;
    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> cols;
	int** twoD=new int*[rows];
	for(int i=0; i<rows;i++) {
		twoD[i]=new int[cols];
	}
	cout << "Enter elements of the 2D array:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {{}
            cin >> twoD[i][j];
        }
    }
     	int*oneD=new int[rows * cols];
    int index = 0;

    for (int i = 0; i < cols; i++) {
        for (int j = 0; j < rows; j++) {
            oneD[index] = twoD[j][i];
            index ++;
        }
    }
	cout << "1D array in column-major order:" << endl;
    for (int i = 0; i < rows * cols; i++) {
        cout << oneD[i] << " ";
    }
    delete[] twoD;
    delete[] oneD;
    cout << endl;
	return 0;
}
