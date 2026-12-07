class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.length() > s2.length()) return false;
        //sort(s1.begin(),s1.end());

        vector<int>s(26,0);
        for(char c : s1){
            s[c - 'a']++;
        }

        int window = s1.length();
        //int i = window - 1;
        vector<int>temp(26,0);
        for(int i = 0; i < window - 1; i++){
           temp[s2[i] - 'a']++;
        }

       for(int i = window - 1;i < s2.length();i++){
       
         temp[s2[i] - 'a']++;
         if(i - window >= 0)temp[s2[i - window]-'a']--;

        for(int j = 0; j<27; j++){
            if(j == 26)return true;
            if(temp[j]!=s[j])break;
        }

       } 

        return false;
    }
};
