#include<iostream>
#include<vector>
using namespace std;
vector<int> leaderInArray(vector<int>& nums){
    int n = nums.size();
    vector<int> ans;
    for (int i = 0; i < n; i++)
    {
        int leader = true;
        for (int j = i+1; j < n; j++)
        {
           if (nums[j] > nums[i])
           {
              leader = false;
              break;
           }
           
        }
        if (leader == true)
        {
           ans.push_back(nums[i]);
        }
        
        
    }
    return ans;
}
int main(){
    vector<int> arr = {10,22,12,7,5,4,3,2,6};
    int n = arr.size();
    vector<int> output = leaderInArray(arr);
    for (int val : output)
    {
       cout<<val;
    }
    cout<<endl;

    
}