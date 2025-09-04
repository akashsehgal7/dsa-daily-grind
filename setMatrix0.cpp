#include<iostream>
#include<vector>
using namespace std;

void marksRow(vector<vector<int>>& matrix, int i, int m){
    for (int j = 0; j < m; j++){
        if (matrix[i][j] != 0){
            matrix[i][j] = -1;
        }
    }
}

void marksCol(vector<vector<int>>& matrix, int j, int n){
    for (int i = 0; i < n; i++){
        if (matrix[i][j] != 0){
            matrix[i][j] = -1;
        }
    }
}

void setZeroes(vector<vector<int>>& matrix){
    int n = matrix.size();
    int m = matrix[0].size();

    // First pass: mark affected rows and columns
    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            if (matrix[i][j] == 0){
                marksRow(matrix, i, m);
                marksCol(matrix, j, n);
            }
        }
    }

    // Second pass: convert -1s to actual 0s
    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            if (matrix[i][j] == -1){
                matrix[i][j] = 0;
            }
        }
    }
}

int main(){
    int n, m;
    cout << "Enter the value of row:" << endl;
    cin >> n;
      cout << "Enter the value of column:" << endl;
    cin >>m;

    vector<vector<int>> arr(n, vector<int>(m));
    cout << "Enter the value of elements of the matrix :" << endl;
    for (int i = 0; i < n; i++){
        cout<<"Enter the value of next column"<<endl;
        for (int j = 0; j < m; j++){
            cin >> arr[i][j];
        }
    }

    setZeroes(arr);

    cout << "The matrix after setting zeroes :" << endl;
    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
