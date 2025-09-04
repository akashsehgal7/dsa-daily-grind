
// This is optimize appoarch of majority Element

#include<iostream>
#include<vector>
using namespace std;
int majorityElement(vector<int> nums){
    int n = nums.size();
    //sort
   // sort(nums.begin(),nums.end());

    // freq count
     
    int freq =1, ans = nums[0];
    for (int i = 0; i < n; i++)
    {
      if (nums[i] == nums[i-1])
      {
       freq++;
      }else{
        freq = 1;
        ans = nums[i];
      }
      if (freq>n/2)
      {
        return ans;
      }
      
    }
    return ans;
}
int main(){
      vector<int> arr = {1,2,2,1,1};
     // cout<<majorityElement(arr);
       int result = majorityElement(arr);
       if(result != -1){
        cout<<"The majority Element is :"<<result<<endl;
       }
       else{
        cout<<"The majority Element is not found :"<<" ";
       }
       return 0;
}