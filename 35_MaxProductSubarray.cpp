#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();

        if (n == 0) {
            return 0;
        }

        long long currentMax = nums[0];
        long long currentMin = nums[0];
        long long maxProduct = nums[0];

        for (int i = 1; i < n; i++) {
            long long currentValue = nums[i];

            long long previousMax = currentMax;
            long long previousMin = currentMin;

            currentMax = max({
                currentValue,
                previousMax * currentValue,
                previousMin * currentValue
            });

            currentMin = min({
                currentValue,
                previousMax * currentValue,
                previousMin * currentValue
            });

            maxProduct = max(maxProduct, currentMax);
        }

        return maxProduct;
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
    cout << solution.maxProduct(nums) << endl;

    return 0;
}