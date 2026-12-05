class Solution {
public:
    bool isPalindrome(string s) {
        
        string t = "";
        
        for(auto c : s){
            if(isalnum(c))t += tolower(c);
        }
        s = t;
        reverse(s.begin(),s.end());
        return s == t;
    }
};
