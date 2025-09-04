#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
    unordered_set<int> s;
    int n = grid.size();   
    int a = -1, b = -1;
    int actualSum = 0;
    int expectedSum = (n * n) * ((n * n) + 1) / 2;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int val = grid[i][j];
            actualSum += val;
            if (s.find(val) != s.end()) {
                a = val;
            }
            s.insert(val);
        }
    }

    b = expectedSum + a - actualSum;
    return {a, b};   
}

int main() {
    vector<vector<int>> grid = {{1, 3}, {2, 2}};
    vector<int> result = findMissingAndRepeatedValues(grid);
    cout << "Repeated: " << result[0] << ", Missing: " << result[1] << endl;
    return 0;
}
