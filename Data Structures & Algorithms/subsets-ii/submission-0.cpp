class Solution {
public:
    void solve(set<vector<int>>&ans, vector<int>&nums, int ind, vector<int>&temp){

        if(ind == nums.size()){
            ans.insert(temp);
            return;
        }

        // Take
        temp.push_back(nums[ind]);
        solve(ans, nums, ind + 1, temp);

        // Not take
        temp.pop_back();
        solve(ans, nums, ind + 1, temp);
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {

        sort(nums.begin(), nums.end());

        set<vector<int>>ans;
        vector<int>temp;

        solve(ans, nums, 0, temp);

        vector<vector<int>>a;

        for(auto it : ans){
            a.push_back(it);
        }

        return a;
    }
};