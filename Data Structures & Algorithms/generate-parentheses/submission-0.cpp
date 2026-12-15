class Solution {
public:
    
    void solve(vector<string>&ans, int close, int open, int n,string s){

         if(open == n){
                while(close != open){
                    s+=')';
                    close++;
                }
            ans.push_back(s);
                return;
         }


         if(open < n) solve(ans, close , open + 1, n, s + '(');

          if(open > close) solve(ans, close + 1, open, n, s + ')');


    }



    vector<string> generateParenthesis(int n) {
        vector<string>ans;
        solve(ans,0,0,n,"");
        return ans;
    }
};
