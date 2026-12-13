class Solution {
private:
void dfs(int i, int j, vector<vector<char>>& board){
    if(i<0 || i>=board.size() || j<0 || j>=board[0].size() || board[i][j]=='X' || board[i][j]=='T'){
        return;
    }
    if(board[i][j]=='O'){
        board[i][j]='T';
    }
    dfs(i+1,j, board);
    dfs(i-1,j, board);
    dfs(i, j+1, board);
    dfs(i, j-1, board);
}
public:
    void solve(vector<vector<char>>& board) {
        for(int i=0; i<board.size(); i++){
            if(board[i][0]=='O'){
                dfs(i, 0, board);
            }
        }
        for(int i=0; i<board.size(); i++){
            if(board[i][board[0].size()-1]=='O'){
                dfs(i, board[0].size()-1, board);
            }
        }
        for(int i=0; i<board[0].size(); i++){
            if(board[0][i]=='O'){
                 dfs(0, i, board);
            }
        }
        for(int i=0; i<board[0].size(); i++){
            if(board[board.size()-1][i]=='O'){
                dfs(board.size()-1, i, board);
            }
        }
        for(int i=0; i<board.size(); i++){
            for(int j=0; j<board[0].size(); j++){
                if(board[i][j]=='T'){
                    board[i][j]='O';
                }
                else if(board[i][j]=='O'){
                    board[i][j]='X';
                }
            }
        }
    }
};
