#include <iostream>
#include <vector>
using namespace std;

int countSubarraysWithXOR(vector<int>& nums, int k) {
    int n = nums.size();
    int count = 0;

    for (int i = 0; i < n; i++) {
        int xorSum = 0;
        for (int j = i; j < n; j++) {
            xorSum ^= nums[j];  // XOR of subarray nums[i..j]
            if (xorSum == k) {
                count++;
            }
        }
    }
    return count;
}

int main() {
    vector<int> nums = {4, 2, 2, 6, 4};
    int k = 6;
    cout << "Number of subarrays with XOR " << k << " = " << countSubarraysWithXOR(nums, k) << endl;
    return 0;
}
