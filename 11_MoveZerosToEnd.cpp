#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int zeroPosition = 0;

        for (int current = 0; current < nums.size(); current++) {
            if (nums[current] != 0) {
                swap(nums[current], nums[zeroPosition]);
                zeroPosition++;
            }
        }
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
    solution.moveZeroes(nums);

    for (int num : nums) {
        cout << num << " ";
    }

    return 0;
}