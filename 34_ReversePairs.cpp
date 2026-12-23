#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    int countCrossPairs(vector<int>& arr, int left, int mid, int right) {
        int count = 0;
        int j = mid + 1;

        for (int i = left; i <= mid; i++) {
            while (j <= right && (long long)arr[i] > 2LL * arr[j]) {
                j++;
            }

            count += j - (mid + 1);
        }

        return count;
    }

    void merge(vector<int>& arr, int left, int mid, int right) {
        vector<int> temp;
        int i = left;
        int j = mid + 1;

        while (i <= mid && j <= right) {
            if (arr[i] <= arr[j]) {
                temp.push_back(arr[i++]);
            } else {
                temp.push_back(arr[j++]);
            }
        }

        while (i <= mid) {
            temp.push_back(arr[i++]);
        }

        while (j <= right) {
            temp.push_back(arr[j++]);
        }

        for (int k = 0; k < temp.size(); k++) {
            arr[left + k] = temp[k];
        }
    }

    int mergeSort(vector<int>& arr, int left, int right) {
        if (left >= right) {
            return 0;
        }

        int mid = left + (right - left) / 2;

        int count = 0;

        count += mergeSort(arr, left, mid);
        count += mergeSort(arr, mid + 1, right);

        count += countCrossPairs(arr, left, mid, right);

        merge(arr, left, mid, right);

        return count;
    }

public:
    int reversePairs(vector<int>& nums) {
        vector<int> arr = nums;

        if (arr.size() < 2) {
            return 0;
        }

        return mergeSort(arr, 0, arr.size() - 1);
    }
};

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution sol;

    cout << sol.reversePairs(nums) << endl;

    return 0;
}