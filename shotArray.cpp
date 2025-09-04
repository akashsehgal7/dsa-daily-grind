#include<iostream>
#include<vector>
using namespace std;
void shotColour(vector<int>& nums){
    int n = nums.size();
    int count0 = 0 ,count1 = 0,count2 = 0;
    for (int i = 0; i < n; i++)
    {
       if(nums[i] == 0) count0++;
       else if(nums[i] == 1) count1++;
       else count2++;
    }
    int idx = 0;
    for (int i = 0; i < count0; i++)
    {
        nums[idx++] = 0; 
    }
    for (int i = count0; i < count0 + count1; i++)
    {
        nums[idx++] = 1; 
    }
    for (int i = count0 + count1; i < n; i++)
    {
        nums[idx++] = 2; 
    }

    
}
int main(){
   vector<int> arr = {0,1,2,1,0,2,0,1,0,2,1};
   shotColour(arr);
   cout<<"Now the shoted array is :"<<endl;
   for (int i = 0; i < arr.size(); i++)
   {
     cout<<arr[i]<<" ";
   }
   cout<<endl;
   return 0;
    
}