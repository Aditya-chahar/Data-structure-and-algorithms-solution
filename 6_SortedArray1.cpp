#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isSorted(const vector<int>& nums) {
        for (int index = 1; index < nums.size(); index++) {
            if (nums[index] < nums[index - 1]) {
                return false;
            }
        }

        return true;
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

    bool answer = solution.isSorted(nums);

    cout << (answer ? "true" : "false") << endl;

    return 0;
}