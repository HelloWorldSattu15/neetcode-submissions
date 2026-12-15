
class Solution {
public:

   bool solve(int i, int j, vector<vector<int>>&vis,
              vector<vector<char>>&matrix, string s, int ind){

       if(ind == s.length()) return true;

       vector<int>h = {0,-1,0,1};
       vector<int>v = {1,0,-1,0};

       for(int k = 0; k < 4; k++){

            int x = i + h[k];
            int y = j + v[k];

            if(x < matrix.size() && y < matrix[0].size() &&
               x >= 0 && y >= 0){

                if(!vis[x][y] && s[ind] == matrix[x][y]){

                    vis[x][y] = 1;

                    if(solve(x,y,vis,matrix,s,ind+1))
                        return true;

                    vis[x][y] = 0;
                }
            }
       }

       return false;
   }

    bool exist(vector<vector<char>>& board, string word) {

        if(word.empty()) return true;

        for(int i = 0; i < board.size(); i++){
            for(int j = 0; j < board[0].size(); j++){

                if(word[0] == board[i][j]){

                    vector<vector<int>>vis(board.size(),
                                  vector<int>(board[0].size(), 0));

                    vis[i][j] = 1;

                    if(solve(i,j,vis,board,word,1)){
                        return true;
                    }
                }
            }
        }

        return false;
    }
};
