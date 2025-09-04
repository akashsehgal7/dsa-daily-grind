#include<iostream>
#include<vector>
using namespace std;
    void setZeroes(vector<vector<int>>& matrix ) {
        int n = matrix.size();
        int m = matrix[0].size();
       // int row[n] = {0};
        //int col[m] = {0};
        vector<int> row(n , 0);
        vector<int> col(m , 0);
        for(int i = 0; i < n; i++){
            for(int j = 0 ; j < m; j++){
                if(matrix[i][j] == 0){
                    row[i] = 1;
                    col[j] = 1;
                }
            }
        }
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(row[i] || col[j]){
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
