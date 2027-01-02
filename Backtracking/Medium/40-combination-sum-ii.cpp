/**
 * LeetCode #40: Combination Sum II
 * Difficulty: Medium
 * Language: Cpp
 * Date: 2027-01-02T06:19:46.820Z
 */

class Solution {
    void backtrack(vector<vector<int>>& res, vector<int>& temp, int s,
                   vector<int>& candidates, int t) {
        if (t == 0) {
            res.push_back(temp);
            return;
        }
        if (t < 0)
            return;
        for (int i = s; i < candidates.size(); ++i) {
            if (i > s && candidates[i] == candidates[i - 1])
                continue;
            temp.push_back(candidates[i]);
            backtrack(res, temp, i + 1, candidates, t - candidates[i]);
            temp.pop_back();
        }
    }

public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> res;
        vector<int> temp;
        sort(candidates.begin(), candidates.end());
        backtrack(res, temp, 0, candidates, target);
        return res;
    }
};