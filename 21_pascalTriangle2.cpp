#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> ans;
        long long current = 1;

        ans.push_back(1);

        for (int i = 1; i <= rowIndex; i++) {
            current = current * (rowIndex - i + 1) / i;
            ans.push_back(current);
        }

        return ans;
    }
};

int main() {
    int n;
    cin >> n;

    Solution sol;
    vector<int> ans = sol.getRow(n);

    for (int x : ans) {
        cout << x << " ";
    }

    return 0;
}