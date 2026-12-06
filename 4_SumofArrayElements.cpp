#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long arraySum(const vector<int>& nums) {
        long long sum = 0;

        for (int value : nums) {
            sum += value;
        }

        return sum;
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

    cout << solution.arraySum(nums) << endl;

    return 0;
}
