/**
 * LeetCode #90: Subsets II
 * Difficulty: Medium
 * Language: Cpp
 * Date: 2027-01-01T18:07:26.292Z
 */

class Solution {
    void backtrack(vector<vector<int>>& res, vector<int>& temp,
                   vector<int>& nums, int s) {

            res.push_back(temp);

            for (int i = s; i < nums.size(); ++i) {

            if (i > s && nums[i] == nums[i - 1]) continue;
                temp.push_back(nums[i]);
                backtrack(res, temp, nums, i + 1);
                temp.pop_back();
            }
      }
    public:
        vector<vector<int>> subsetsWithDup(vector<int> & nums) {
            vector<vector<int>> res;
            vector<int> temp;
            ranges::sort(nums);
            backtrack(res, temp, nums, 0);
            return res;
        }
    };