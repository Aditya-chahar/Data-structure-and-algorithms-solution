#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void leftRotateByOne(vector<int>& nums) {
        int n = nums.size();

        if (n <= 1) {
            return;
        }

        int first = nums[0];

        for (int i = 1; i < n; i++) {
            nums[i - 1] = nums[i];
        }

        nums[n - 1] = first;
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
    solution.leftRotateByOne(nums);

    for (int num : nums) {
        cout << num << " ";
    }

    return 0;
}