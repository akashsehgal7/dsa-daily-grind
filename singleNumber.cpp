#include<iostream>
#include<vector>
using namespace std;
int singleNumber(vector<int>& nums){
    int ans = 0;
    for(int val : nums){
        ans ^= val;
    }
    return ans;
}
int main(){
    vector<int> nums = {2,1,2,4,1};
   // int sz = sizeof(nums)/sizeof(nums[0]);
    cout<<singleNumber(nums)<<endl;
    return 0;

}