
class Solution {
public:
   bool check(int i, int j, string &s){
       while(i < j){
           if(s[i++] != s[j--])return false;
       }
       return true;
   }

   void solve(vector<vector<string>>&ans, vector<string>&temp, string &s, int i, int j){

       if(i == s.length()){
           ans.push_back(temp);
           return;
       }

       if(j >= s.length())return;

       if(check(i, j, s)){
           temp.push_back(s.substr(i, j - i + 1));

           solve(ans, temp, s, j + 1, j + 1);

           temp.pop_back();
       }

       solve(ans, temp, s, i, j + 1);
   }

   vector<vector<string>> partition(string s) {
       vector<vector<string>>ans;
       vector<string>temp;

       solve(ans, temp, s, 0, 0);

       return ans;
   }
};
