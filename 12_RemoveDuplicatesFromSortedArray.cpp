#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();

        if (n == 0) {
            return 0;
        }

        int uniquePosition = 1;

        for (int current = 1; current < n; current++) {
            if (nums[current] != nums[uniquePosition - 1]) {
                nums[uniquePosition] = nums[current];
                uniquePosition++;
            }
        }

        return uniquePosition;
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
    int k = solution.removeDuplicates(nums);

    cout << "k = " << k << endl;

    for (int i = 0; i < k; i++) {
        cout << nums[i] << " ";
    }

    return 0;
}