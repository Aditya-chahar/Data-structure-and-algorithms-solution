#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int candidate1 = 0, candidate2 = 0;
        int count1 = 0, count2 = 0;

        // Find two possible candidates.
        for (int x : nums) {
            if (x == candidate1 && count1 > 0) {
                count1++;
            }
            else if (x == candidate2 && count2 > 0) {
                count2++;
            }
            else if (count1 == 0) {
                candidate1 = x;
                count1 = 1;
            }
            else if (count2 == 0) {
                candidate2 = x;
                count2 = 1;
            }
            else {
                count1--;
                count2--;
            }
        }

        // Verify candidates.
        count1 = 0;
        count2 = 0;

        for (int x : nums) {
            if (x == candidate1) {
                count1++;
            }
            else if (x == candidate2) {
                count2++;
            }
        }

        vector<int> ans;
        int threshold = nums.size() / 3;

        if (count1 > threshold) {
            ans.push_back(candidate1);
        }

        if (candidate2 != candidate1 && count2 > threshold) {
            ans.push_back(candidate2);
        }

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
    vector<int> ans = sol.majorityElement(nums);

    for (int x : ans) {
        cout << x << " ";
    }

    return 0;
}