/**
 * LeetCode #77: Combinations
 * Difficulty: Medium
 * Language: Cpp
 * Date: 2027-01-01T18:06:33.984Z
 */

class Solution {
    void backtrack(vector<vector<int>>& r, int n, int k, int s,
                   vector<int>& temp) {
        if (temp.size() == k) {
            r.push_back(temp);
            return;
        }
        for (int i = s; i <= n; ++i) {
            temp.push_back(i);
            backtrack(r, n, k, i + 1, temp);
            temp.pop_back();
        }
    }

public:
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> r;
        vector<int> temp;
        backtrack(r, n, k, 1, temp);
        return r;
    }
};
