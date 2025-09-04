#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        set<vector<int>> st;  // To store unique triplets

        for (int i = 0; i < n; i++) {
            set<int> hashset;  // HashSet to track complements
            for (int j = i + 1; j < n; j++) {
                int third = - (nums[i] + nums[j]);
                if (hashset.find(third) != hashset.end()) {
                    vector<int> temp = {nums[i], nums[j], third};
                    sort(temp.begin(), temp.end());  // Sort to avoid duplicate triplets
                    st.insert(temp);
                }
                hashset.insert(nums[j]);
            }
        }

        // Convert set to vector for final output
        vector<vector<int>> ans(st.begin(), st.end());
        return ans;
    }
};

// Optional: Driver code for testing
int main() {
    Solution sol;
    vector<int> nums = {-1, 0, 1, 2, -1, -4};
    vector<vector<int>> result = sol.threeSum(nums);

    cout << "Unique triplets that sum to zero:\n";
    for (auto triplet : result) {
        for (int num : triplet) {
            cout << num << " ";
        }
        cout << endl;
    }

    return 0;
}
