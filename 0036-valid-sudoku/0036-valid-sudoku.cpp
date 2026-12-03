class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j]=='.'){
                    continue;
                }
                char num=board[i][j];
                //row check
                for(int k=0;k<9;k++){
                    if(k!=j&&board[i][k]==num){
                        return false;
                    }
                }
                //col check
                for(int k=0;k<9;k++){
                    if(k!=i&&board[k][j]==num){
                        return false;
                    }
                }
                //grid check
                int sr=(i/3)*3;
                int sc=(j/3)*3;
                for(int r=sr;r<sr+3;r++){
                    for(int c=sc;c<sc+3;c++){
                        if((r!=i || c!=j) && board[r][c]==num){
                            return false;
                        }
                    }
                }
              
            }
        }
          return true;
        
    }
};