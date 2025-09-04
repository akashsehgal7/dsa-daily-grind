#include <iostream>
#include <vector>
using namespace std;

// Helper function to search for a value linearly
bool linearSearch(const vector<int>& nums, int target) {
    for (int num : nums) {
        if (num == target) return true;
    }
    return false;
}

// Brute-force function to find longest consecutive sequence
int longestConsecutiveBrute(const vector<int>& nums) {
    int longest = 0;

    for (int i = 0; i < nums.size(); i++) {
        int x = nums[i];
        int count = 1;

        while (linearSearch(nums, x + 1) == true) {
            x = x + 1;
            count++;
        }

        longest = max(longest, count);
    }

    return longest;
}

int main() {
    vector<int> nums = {100, 4, 200, 1, 3, 2};
    cout << "Longest consecutive sequence length (brute-force): " << longestConsecutiveBrute(nums);
    return 0;
}
