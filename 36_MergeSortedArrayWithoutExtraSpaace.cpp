#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int p1 = m - 1;
        int p2 = n - 1;
        int p = m + n - 1;

        // Merge from the back to avoid overwriting elements.
        while (p2 >= 0) {
            if (p1 >= 0 && nums1[p1] > nums2[p2]) {
                nums1[p] = nums1[p1];
                p1--;
            }
            else {
                nums1[p] = nums2[p2];
                p2--;
            }

            p--;
        }
    }
};

int main() {
    int m, n;
    cin >> m >> n;

    vector<int> nums1(m + n, 0);
    vector<int> nums2(n);

    for (int i = 0; i < m; i++) {
        cin >> nums1[i];
    }

    for (int i = 0; i < n; i++) {
        cin >> nums2[i];
    }

    Solution sol;
    sol.merge(nums1, m, nums2, n);

    for (int x : nums1) {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}