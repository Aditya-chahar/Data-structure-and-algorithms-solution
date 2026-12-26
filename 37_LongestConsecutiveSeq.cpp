#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> values(nums.begin(), nums.end());

        int longestLength = 0;

        for (int value : values) {
            // Start counting only if the previous number doesn't exist.
            if (values.count(value - 1)) {
                continue;
            }

            int currentLength = 1;
            int nextValue = value + 1;

            while (values.count(nextValue)) {
                currentLength++;
                nextValue++;
            }

            longestLength = max(longestLength, currentLength);
        }

        return longestLength;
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
    cout << sol.longestConsecutive(nums) << endl;

    return 0;
}