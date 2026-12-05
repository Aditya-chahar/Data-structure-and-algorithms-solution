#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int linearSearch(const vector<int>& nums, int target) {
        // Check elements from left to right to find the first match.
        for (int index = 0; index < nums.size(); index++) {
            // Return as soon as the target is found.
            if (nums[index] == target) {
                return index;
            }
        }

        // Reaching here means the target is not present.
        return -1;
    }
};

int main() {
    vector<int> nums = {4, 2, 7, 2};
    int target = 2;

    Solution solution;
    int answer = solution.linearSearch(nums, target);

    cout << "Index: " << answer << endl;

    return 0;
}