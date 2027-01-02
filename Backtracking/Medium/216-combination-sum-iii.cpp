/**
 * LeetCode #216: Combination Sum III
 * Difficulty: Medium
 * Language: Cpp
 * Date: 2027-01-02T07:03:48.017Z
 */

class Solution {
    void backtrack(vector<vector<int>>& res, vector<int>& nums,
                   vector<int>& temp, int k, int n, int s) {
        if (temp.size() == k && n == 0) {
            res.push_back(temp);
            return;
        }
        if (n < 0)
            return;
        for (int i = s; i < nums.size(); ++i) {
            temp.push_back(nums[i]);
            backtrack(res, nums, temp, k, n - nums[i], i + 1);
            temp.pop_back();
        }
    }

public:
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> res;
        vector<int> nums = {1, 2, 3, 4, 5, 6, 7, 8, 9};
        vector<int> temp;
        backtrack(res, nums, temp, k, n, 0);
        return res;
    }
};