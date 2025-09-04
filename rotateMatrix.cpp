 #include<iostream>
 #include<vector>
 using namespace std;
 void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        vector<vector<int>> ans(n , vector<int>(n));
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                ans[j][n-1-i] = matrix[i][j];
            }
        }
        matrix = ans;
    }

int main() {
    int n;
    cout << "Enter the size of the matrix (n x n): ";
    cin >> n;

    vector<vector<int>> matrix(n, vector<int>(n));

    cout << "Enter the elements of the matrix:\n";
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cin >> matrix[i][j];
        }
    }

    cout << "Matrix entered:\n";
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
    rotate(matrix);
        cout << "Matrix after rotation :\n";
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}