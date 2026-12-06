class Solution {
public:
  void solve(int val ,int s,vector<int>&nums,set<vector<int>>&ans){
        unordered_map<int,int>mp;
        for(int i = s; i < nums.size();i++){
            if(mp.find(-1*(val + nums[i])) != mp.end()){
                ans.insert({val,nums[mp[-1*(val + nums[i])]],nums[i]});
            }
            mp[nums[i]] = i;
        }
  }

    vector<vector<int>> threeSum(vector<int>& nums) {
        //time complexity is O(n*n)
        set<vector<int>>ans;
        sort(nums.begin(), nums.end());
        for(int i = 0; i < nums.size() - 2; i++){
        solve(nums[i],i+1,nums,ans);

        }

        vector<vector<int>>v;
        for(auto s : ans)v.push_back(s);
        return v;
    }
};
