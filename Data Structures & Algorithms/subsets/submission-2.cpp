class Solution {
public:
    void solve(vector<int>&nums, vector<vector<int>>&ans,int ind,vector<int>v){
        if(ind >= nums.size()){
            ans.push_back(v);
            return;
        }
        v.push_back(nums[ind]);
        solve(nums,ans,ind + 1,v);
        v.pop_back();
        solve(nums,ans,ind+1,v);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>ans;
        solve(nums,ans,0,{});
        return ans;
    }
};
