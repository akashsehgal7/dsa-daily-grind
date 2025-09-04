#include <iostream>
#include <vector>
#include <map>
//#include<unordered_map>
using namespace std;

int countSubarraysWithXOR(vector<int>& nums, int k) {
    int n = nums.size();
    int count = 0;
    int pxr = 0;
    //unordered_map<int , int> mpp ;
    map<int , int> mpp;
    for (int num : nums)
    {
       pxr ^= num;
       if(pxr == k) count++;
      // mpp[pxr]++;
       int x = pxr ^ k;
       count += mpp[x];
      // if(pxr == k) count++; 
       mpp[pxr]++;
    }
    return count;
}

int main() {
    vector<int> nums = {4, 2, 2, 6, 4};
    int k = 6;
    cout << "Number of subarrays with XOR " << k << " = " << countSubarraysWithXOR(nums, k) << endl;
    return 0;
}
