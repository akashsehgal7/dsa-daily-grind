#include<iostream>
#include<vector>
using namespace std;
vector<int> productExceptSelf(vector<int>& nums){
    int n = nums.size();
    vector<int> ans(n , 1);
    // for (int i = 0; i < n; i++)
    // {
    //    int prod = 1;
    //    for (int j = 0; j < n; j++)
    //    {
    //     if (i != j)
    //     {
    //         prod *= nums[j];
    //     }
    // }
    //   ans[i] = prod;
       
    // }
    // return ans;
     for (int i = 0; i < n; i++)
    {
       for (int j = 0; j < n; j++)
       {
        if (i != j)
        {
            ans[i] *= nums[j];
        }
    }
       
    }
     return ans;
   
}
int main(){
     vector<int> nums = {1, 2, 3, 4};
    vector<int> output = productExceptSelf(nums);
    cout << "Product Except Self: ";
    for (int num : output) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}