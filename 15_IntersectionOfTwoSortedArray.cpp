#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();

        int i = 0, j = 0;

        vector<int> intersectionResult;

        while (i < n && j < m) {
            if (nums1[i] < nums2[j]) {
                i++;
            }
            else if (nums1[i] > nums2[j]) {
                j++;
            }
            else {
                if (intersectionResult.empty() ||
                    intersectionResult.back() != nums1[i]) {
                    intersectionResult.push_back(nums1[i]);
                }

                i++;
                j++;
            }
        }

        return intersectionResult;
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
    vector<int> answer = solution.intersection(nums1, nums2);

    for (int value : answer) {
        cout << value << " ";
    }

    return 0;
}