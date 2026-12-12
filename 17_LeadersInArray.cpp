#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> leadersInArray(vector<int>& nums) {
        int n = nums.size();

        if (n == 0) {
            return {};
        }

        vector<int> ans;
        int maxi = nums[n - 1];

        ans.push_back(nums[n - 1]);

        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] >= maxi) {
                ans.push_back(nums[i]);
            }

            maxi = max(maxi, nums[i]);
        }

        reverse(ans.begin(), ans.end());

        return ans;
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

    vector<int> ans = sol.leadersInArray(nums);

    for (int num : ans) {
        cout << num << " ";
    }

    return 0;
}