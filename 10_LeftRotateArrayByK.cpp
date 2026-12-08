#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void leftRotate(vector<int>& nums, int k) {
        int n = nums.size();

        if (n == 0) return;

        k = k % n;

        reverse(nums.begin(), nums.begin() + k);
        reverse(nums.begin() + k, nums.end());
        reverse(nums.begin(), nums.end());
    }
};

int main() {
    int n, k;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cin >> k;

    Solution solution;
    solution.leftRotate(nums, k);

    for (int num : nums) {
        cout << num << " ";
    }

    return 0;
}