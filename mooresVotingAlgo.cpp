#include<iostream>
#include<vector>
using namespace std;
int majorityElement(vector<int>& nums){
    int n = nums.size();
    int freq = 0, ans = nums[0];
    for (int i = 0; i < n; i++)
    {
       if(freq == 0){
        ans = nums[i];
       }
       if (ans == nums[i])
       {
        freq++;
       }else{
        freq--;
       }
       
    }
    return ans;
    
}
int main(){
    vector<int> arr = {1,2,2,1,1};
  //  cout<<majorityElement(arr)<<" ";
  int result = majorityElement(arr);
  if (result!=-1)
  {
    cout<<"The majority Element is :"<<result<<" ";
  }else{
    cout<<"The majority Element is not found :"<<result<<" ";
  }
  return 0;
}