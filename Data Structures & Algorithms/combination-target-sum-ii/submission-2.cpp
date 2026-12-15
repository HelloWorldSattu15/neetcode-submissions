class Solution {
public:
    void solve(vector<vector<int>>& ans, vector<int>& nums,
               int target, int ind, vector<int>& temp) {

        if(target == 0) {
            ans.push_back(temp);
            return;
        }

        for(int i = ind; i < nums.size(); i++) {

            if(i > ind && nums[i] == nums[i-1])
                continue;

            if(nums[i] > target)
                break;

            temp.push_back(nums[i]);

            solve(ans, nums, target - nums[i], i + 1, temp);

            temp.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        sort(candidates.begin(), candidates.end());

        vector<vector<int>> ans;
        vector<int> temp;

        solve(ans, candidates, target, 0, temp);

        return ans;
    }
};