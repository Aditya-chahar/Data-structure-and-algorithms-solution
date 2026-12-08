#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        long long n = nums.size();

        long long expectedSum = n * (n + 1) / 2;
        long long actualSum = 0;

        for (int value : nums) {
            actualSum += value;
        }

        return expectedSum - actualSum;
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

    cout << sol.missingNumber(nums) << endl;

    return 0;
}