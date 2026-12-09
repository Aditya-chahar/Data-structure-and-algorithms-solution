#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findUnion(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();

        int i = 0, j = 0;
        vector<int> unionResult;

        while (i < n && j < m) {
            int currentValue;

            if (nums1[i] < nums2[j]) {
                currentValue = nums1[i++];
            }
            else if (nums1[i] > nums2[j]) {
                currentValue = nums2[j++];
            }
            else {
                currentValue = nums1[i];
                i++;
                j++;
            }

            if (unionResult.empty() || unionResult.back() != currentValue) {
                unionResult.push_back(currentValue);
            }
        }

        while (i < n) {
            if (unionResult.empty() || unionResult.back() != nums1[i]) {
                unionResult.push_back(nums1[i]);
            }
            i++;
        }

        while (j < m) {
            if (unionResult.empty() || unionResult.back() != nums2[j]) {
                unionResult.push_back(nums2[j]);
            }
            j++;
        }

        return unionResult;
    }
};

int main() {
    int n, m;
    cin >> n;

    vector<int> nums1(n);
    for (int i = 0; i < n; i++) {
        cin >> nums1[i];
    }

    cin >> m;

    vector<int> nums2(m);
    for (int i = 0; i < m; i++) {
        cin >> nums2[i];
    }

    Solution solution;
    vector<int> answer = solution.findUnion(nums1, nums2);

    for (int value : answer) {
        cout << value << " ";
    }

    return 0;
}