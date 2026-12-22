#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findNumbers(vector<int>& nums) {
        int n = nums.size();
        int xorAll = 0;

        // XOR all array elements.
        for (int x : nums) {
            xorAll ^= x;
        }

        // XOR numbers from 1 to n.
        for (int i = 1; i <= n; i++) {
            xorAll ^= i;
        }

        // Find rightmost set bit.
        int bit = xorAll & -xorAll;

        int first = 0, second = 0;

        // Divide array elements into two groups.
        for (int x : nums) {
            if (x & bit) {
                first ^= x;
            } else {
                second ^= x;
            }
        }

        // Divide numbers from 1 to n into two groups.
        for (int i = 1; i <= n; i++) {
            if (i & bit) {
                first ^= i;
            } else {
                second ^= i;
            }
        }

        // Check which number is repeating.
        int count = 0;

        for (int x : nums) {
            if (x == first) {
                count++;
            }
        }

        if (count == 2) {
            return {first, second};
        }

        return {second, first};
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
    vector<int> ans = sol.findNumbers(nums);

    cout << "Repeating: " << ans[0] << endl;
    cout << "Missing: " << ans[1] << endl;

    return 0;
}