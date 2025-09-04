#include<iostream>
#include<vector>
using namespace std;
vector<int> leaderInArray(vector<int>& nums){
    int n = nums.size();
    vector<int> ans;
    int maxi = INT16_MIN;
    for (int i = n-1; i >= 0; i--)
    {
       if (nums[i] > maxi)
       {
       ans.push_back(nums[i]);
       }
       maxi = max(nums[i] , maxi);
    }
    
    return ans;
}
int main(){
    vector<int> arr = {10,22,12,7,5,4,3,2,6};
    int n = arr.size();
    vector<int> output = leaderInArray(arr);
    for (int val : output)
    {
       cout<<val<<" ";
    }
    cout<<endl;

    
}