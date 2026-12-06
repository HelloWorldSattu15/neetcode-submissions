class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int>v(k,-1);
        unordered_set<int>st;
        for(int n : nums){
            st.insert(n);
        }
        unordered_map<int,int>mp;
        set<pair<int, int>, greater<pair<int, int>>> p;

        for(int i = 0; i < nums.size(); i++){
            mp[nums[i]]++;
        }
        
        for(auto n : st){
            p.insert({mp[n],n});
        }
        
       int i = 0;
       for(auto it : p){
          v[i++] = it.second;
          if(i==k)break;
       }
       
        return v;
    }
};
