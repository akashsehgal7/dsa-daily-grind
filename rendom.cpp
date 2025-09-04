//  Q. 2 sum

/*class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        int left = 0 ;
        int right = n - 1;
        vector<int> ans;
        sort(nums.begin() , nums.end());
        while(left <= right){
            int pairSum = nums[left] + nums[right] ;
               if(pairSum == target){
                   ans.push_back(left);
                   ans.push_back(right);
                   return ans;
                }
                else if(pairSum > target){
                    right--;
                }
            else{
                left++;
            }
             
        }s
        return ans;
    }
};
*/