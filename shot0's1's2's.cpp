#include<iostream>
#include<vector>
using namespace std;
void shotColour(vector<int>& nums,int n){
    int n = nums.size();
    int count0 = 0 ,count1 = 0,count2 = 0;
    for (int i = 0; i < n; i++)
    {
       if(nums[i] == 0) count0++;
       else if(nums[i] == 1) count1++;
       else count2++;
    }
    int ind = 0;
    for (int i = 0; i < count0; i++)
    {
        nums[ind++] = 0; 
    }
    for (int i = 0; i < count1; i++)
    {
        nums[ind++] = 1; 
    }
    for (int i = 0; i < count2; i++)
    {
        nums[ind++] = 2; 
    }

    
}
int main(){
   vector<int> arr = {0,1,2,1,0,2,0,1,0,2,1};
   int n = arr.size();
   shotColour(arr , n);

    
}