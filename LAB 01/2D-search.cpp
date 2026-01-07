#include<iostream>
#include<vector>
using namespace std;

    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        if (matrix.empty() || matrix[0].empty()) return false;

        int m = matrix.size();       
        int n = matrix[0].size();    

        int left = 0;
        int right = m * n - 1;      

        while (left <= right) {
            int mid = left + (right - left) / 2;

            int row = mid / n;
            int col = mid % n;
            int midValue = matrix[row][col];

            if (midValue == target) return true;
            else if (midValue < target) left = mid + 1;
            else right = mid - 1;
        }

        return false;
};

int main() {
    int rows, cols, target;

    cout <<"Enter number of rows and columns:"<<endl;
    cin >> rows >> cols;

    vector<vector<int>> matrix(rows, vector<int>(cols));

    cout <<"Enter elements in row-wise ascending sorted matrix:\n";
    for (int i = 0; i < rows; ++i)
        for (int j = 0; j < cols; ++j)
            cin >> matrix[i][j];

    cout <<"Enter target to search: ";
    cin >> target;

    cout << (searchMatrix(matrix, target) ? "true" : "false") << endl;
    return 0;

}
