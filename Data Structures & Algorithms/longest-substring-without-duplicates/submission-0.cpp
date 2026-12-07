class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i = 0, j = 0;
        int len = 0;
        unordered_map<char,int>freq;

        while(j < s.length() && i <= j){
            freq[s[j]]++;
            if(freq[s[j]]>1){
                while(i<j && freq[s[j]]>1){
                    freq[s[i++]]--;
                    
                }
            }
            len = max(len, j - i + 1);
            j++;
        }
     return len;
    }
};
