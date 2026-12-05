#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int largestElement(const vector<int>& nums) {
        // Sort a copy to preserve the original arrangement.
        vector<int> sortedNums = nums;
        sort(sortedNums.begin(), sortedNums.end());

        // The final position contains the largest value after sorting.
        return sortedNums.back();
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

    cout << "Largest element: "
         << solution.largestElement(nums) << endl;

    return 0;
}