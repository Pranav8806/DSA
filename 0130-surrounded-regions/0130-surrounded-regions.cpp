class Solution {
public:
    void dfs(vector<vector<char>>& board,int i,int j){
        if(i<0 || j<0 || i>=board.size() || j>=board[0].size()) return;
        if(board[i][j]!='O'){
            return ;
        }
        board[i][j]='.';
        dfs(board,i-1,j);
        dfs(board,i+1,j);
        dfs(board,i,j-1);
        dfs(board,i,j+1);
    }
    void solve(vector<vector<char>>& board) {
        if(board.size()==1 || board[0].size()==1){
            return;
        }
        int m=board.size();
        int n=board[0].size();
        //first and last rows check
        for(int j=0;j<n;j++){
            if(board[0][j]=='O'){
                dfs(board,0,j);
            }
            if(board[m-1][j]=='O'){
                dfs(board,m-1,j);
            }
        }
        //first and last cols check
        for(int i=0;i<m;i++){
            if(board[i][0]=='O'){
                dfs(board,i,0);
            }
            if(board[i][n-1]=='O'){
                dfs(board,i,n-1);
            }
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(board[i][j]=='O'){
                    board[i][j]='X';
                }
                else if(board[i][j]=='.'){
                    board[i][j]='O';
                }
            }
        }
    }
};