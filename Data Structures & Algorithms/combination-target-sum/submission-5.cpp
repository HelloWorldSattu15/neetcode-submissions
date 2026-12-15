class Solution {
public:
   
   void solve(vector<int>&temp,vector<vector<int>>&ans,vector<int>&nums,int target,int ind){

         if(target == 0) {
            ans.push_back(temp);
            return;
        }
         if(ind == nums.size()){
            if(target == 0)ans.push_back(temp);
            return;
         }
         if(target < 0) return;

       ///take
         temp.push_back(nums[ind]);
         solve(temp, ans, nums, target - nums[ind], ind);
         temp.pop_back();
         //not take
         solve(temp, ans, nums, target, ind + 1);


   }


    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>>ans;
        vector<int>temp;
        solve(temp,ans,nums,target,0);
        return ans;
    }
};
