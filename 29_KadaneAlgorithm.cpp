#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maxSubarraySum(vector<int>& nums) {
        int n = nums.size();

        if (n == 0) {
            return 0;
        }

        long long currentSum = nums[0];
        long long maxSum = nums[0];

        for (int i = 1; i < n; i++) {
            currentSum = max((long long)nums[i],
                             currentSum + nums[i]);

            maxSum = max(maxSum, currentSum);
        }

        return maxSum;
    }
};

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution sol;
    cout << sol.maxSubarraySum(nums) << endl;

    return 0;
}