#include<iostream>
#include<vector>
using namespace std;

// using brute-force approach
int maxArea(vector<int>& height){
    int maxWater = 0;
    for (int i = 0; i < height.size(); i++)
    {
        for (int j = i + 1; j < height.size(); j++)
    {
       int w = j - i;
       int ht = min(height[i],height[j]);
       int curWater = w * ht;
       maxWater = max(maxWater,curWater);
    }
    }
    return maxWater;
}
int main(){
    vector<int> arr = {1,8,3,6,7,5};
    int n = sizeof(arr);
    int result = maxArea(arr);
    cout<<result<<" ";
    return 0;
}