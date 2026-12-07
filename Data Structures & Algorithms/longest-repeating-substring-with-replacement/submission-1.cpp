class Solution {
public:
    int characterReplacement(string s, int k) {
       vector<int>freq(26, 0);
       int i = 0,j = 0;
       int len = 0;
       int ans = 0;
       while(j < s.length()){
           freq[s[j] - 'A']++;
         int maxi = 0;
           for(int n : freq)maxi = max(maxi,n);
           len = j - i + 1;
          
        
        
            while( k < len - maxi ){
                freq[s[i++] - 'A']--;
                 maxi = 0;
                for(int n : freq)maxi = max(maxi,n);
                len = j - i + 1;
               // i++;
            }
          ans = max(ans,len);
           j++;
           
       } 
    return ans;
  }
};
