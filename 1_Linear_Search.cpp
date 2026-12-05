
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int linearSearch(vector<int>& nums, int target) {
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == target) {
                return i;
            }
        }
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

    int target;
    cin >> target;

    Solution solution;

    int answer = solution.linearSearch(nums, target);

    if (answer != -1) {
        cout << "Element found at index: " << answer << endl;
    } else {
        cout << "Element not found" << endl;
    }

    return 0;
}
