#include<iostream>
#include<vector>
using namespace std;
    vector<int> rearrangeArray(vector<int>& nums) {
         int n = nums.size();
        vector<int> pos,neg;
        for(int i = 0; i < n; i++){
            if(nums[i] < 0){
                neg.push_back(nums[i]);
            }
            else
            pos.push_back(nums[i]);
        }
        if(pos.size() > neg.size()){
             for(int i = 0; i < neg.size(); i++){
                nums[2*i] = pos[i];
                nums[2*i + 1] = neg[i];
        }
        int index = neg.size()*2;
        for(int i = neg.size(); i < pos.size(); i++){
            nums[index] = pos[i];
            index++;
        }
        }
        else {
            for(int i = 0; i < pos.size(); i++){
                nums[2*i] = pos[i];
                nums[2*i + 1] = neg[i];
            }
            int index = pos.size();
            for(int i = pos.size(); i < neg.size(); i++){
                nums[index] = neg[i];
                index++;
            }
        }
        return nums;
       
        }
       
int main(){
    vector<int> arr = {1,-2,-4,-3,6,7};
    vector<int> rearranged = rearrangeArray(arr);

    cout << "Rearranged array: ";
    for (int num : rearranged) {
        cout << num << " ";
    }
    cout << endl;
    return 0;
}