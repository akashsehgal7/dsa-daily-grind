#include<iostream>
#include<vector>
using namespace std;
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if(n == 0) return 0;
         sort(nums.begin(),nums.end());
          int curCount = 0;
            int lastSmaller = INT16_MIN;
            int longest = 1;
        for(int i = 0; i < n; i++){
                if(nums[i]-1 == lastSmaller){
                    lastSmaller = nums[i];
                    curCount += 1;
                }
                else if(nums[i] != lastSmaller){
                    curCount = 1;
                    lastSmaller = nums[i];
                }
                longest = max(longest , curCount);

            }
             return longest;
        }
        
int main() {
    vector<int> nums = {100, 4, 200, 1, 3, 2};
    cout << "Longest consecutive sequence length (brute-force): " << longestConsecutive(nums);
    return 0;
}
  