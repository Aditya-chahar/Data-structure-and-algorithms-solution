#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void reverseArray(vector<int>& nums) {
        reverse(nums.begin(), nums.end());
    }
};

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution solution;
    solution.reverseArray(nums);

    for (int num : nums) {
        cout << num << " ";
    }

    return 0;
}