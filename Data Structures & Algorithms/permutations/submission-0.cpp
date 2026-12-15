class Solution {
public:
   
   void solve(int ind, vector<vector<int>>&ans, vector<int>&nums, vector<int>&temp){
        if(ind == nums.size()){
            ans.push_back(nums);
            return;
        }

        for(int i = ind; i < nums.size();i++){
           // temp.push_back(nums[i]);
            swap(nums[i], nums[ind]);
            solve(ind + 1, ans, nums, temp);
            swap(nums[ind],nums[i]);
            //temp.pop_back();
        }

   }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>temp;
        solve(0,ans,nums,temp);
        return ans;
    }
};
