#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    long long mergeAndCount(vector<int>& nums, int left, int mid, int right) {
        vector<int> merged;
        int i = left;
        int j = mid + 1;
        long long count = 0;

        while (i <= mid && j <= right) {
            if (nums[i] <= nums[j]) {
                merged.push_back(nums[i]);
                i++;
            }
            else {
                count += mid - i + 1;
                merged.push_back(nums[j]);
                j++;
            }
        }

        while (i <= mid) {
            merged.push_back(nums[i]);
            i++;
        }

        while (j <= right) {
            merged.push_back(nums[j]);
            j++;
        }

        for (int k = 0; k < merged.size(); k++) {
            nums[left + k] = merged[k];
        }

        return count;
    }

    long long mergeSort(vector<int>& nums, int left, int right) {
        if (left >= right) {
            return 0;
        }

        int mid = left + (right - left) / 2;

        long long count = 0;

        count += mergeSort(nums, left, mid);
        count += mergeSort(nums, mid + 1, right);
        count += mergeAndCount(nums, left, mid, right);

        return count;
    }

public:
    long long countInversions(vector<int>& arr) {
        vector<int> nums = arr;

        if (nums.size() <= 1) {
            return 0;
        }

        return mergeSort(nums, 0, nums.size() - 1);
    }
};

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    Solution sol;

    cout << sol.countInversions(arr) << endl;

    return 0;
}