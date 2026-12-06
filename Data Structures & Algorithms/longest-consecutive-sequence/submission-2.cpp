class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int cnt = 1;
        int ans = 1;
        if(nums.size() == 0)return 0;

        for(int i = 1; i < nums.size(); i++){
            if(nums[i-1] == nums[i])continue;
            else if(nums[i-1] + 1 == nums[i]){
                cnt++;
                ans =  max(ans,cnt);
            }else{
                cnt = 1;
            }
        }
        return ans;
    }
};
