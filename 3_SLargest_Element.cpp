#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int secondLargest(vector<int>& nums) {
        int n = nums.size();

        if (n < 2) {
            return -1;
        }

        vector<int> sortedNums = nums;
        sort(sortedNums.begin(), sortedNums.end());

        int largest = sortedNums[n - 1];

        for (int index = n - 2; index >= 0; index--) {
            if (sortedNums[index] < largest) {
                return sortedNums[index];
            }
        }

        // No second-largest distinct value exists.
        return -1;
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

    cout << "Second Largest element: "
         << solution.secondLargest(nums) << endl;

    return 0;
}