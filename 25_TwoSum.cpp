#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mp;

        for (int i = 0; i < nums.size(); i++) {
            int rem = target - nums[i];

            if (mp.find(rem) != mp.end()) {
                return {mp[rem], i};
            }

            mp[nums[i]] = i;
        }

        return {};
    }
};

int main() {
    int n, target;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cin >> target;

    Solution sol;
    vector<int> ans = sol.twoSum(nums, target);

    if (ans.empty()) {
        cout << "No solution found";
    } else {
        cout << ans[0] << " " << ans[1];
    }

    return 0;
}