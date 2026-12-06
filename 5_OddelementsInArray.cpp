#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countOdd(vector<int>& nums) {
        int oddCount = 0;

        for (int num : nums) {
            if (num % 2 != 0) {
                oddCount++;
            }
        }

        return oddCount;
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

    cout << "Odd Count: " << solution.countOdd(nums) << endl;

    return 0;
}