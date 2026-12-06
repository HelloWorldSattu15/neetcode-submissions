class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
     int zero = 0;
     vector<int>ans(nums.size(), 0);
     int p = 1;
     for(auto n : nums){
        if(n == 0)zero++;
        if(n != 0)p *= n;
     }


     if(zero > 1) {
        return ans;
     }
     else if(zero == 1){

      for(int i =0; i < nums.size();i++){
        if(!nums[i])ans[i] = p;
      } 
     return ans;
     }
     
 for(int i = 0; i < nums.size(); i++){
    ans[i] = p/nums[i];
 }
   return ans;

    }
};
