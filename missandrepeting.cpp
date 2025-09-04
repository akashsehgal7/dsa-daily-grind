// class Solution {
// public:
//     vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
//         int n = grid.size();
//         long long sN = (n*(n+1))/2;
//         long long s2N = (n *(n+1)*(n+2))/6;
//         int s = 0 , s2 = 0;
//         for(int i = 0; i < n; i++){
//             s += grid[i];
//             s2 += (long long(grid[i]) * long long(grid[i]));
//         }
//         long long val1 = s - sN;
//         long long val2 = s2 - s2N;
//         val2 = val2/val1;
//         long long x = (val1 + val2)/2;
//         long long y = x - val1;
//         return {(int)x , (int)y};
//     }
// };