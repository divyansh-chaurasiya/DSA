class Solution {
public:
    bool isvalid(vector<string> board, int row, int col, int n){
        // for upward
        for(int i = row-1; i >= 0; i--){
            if(board[i][col] == 'Q')return false;
        }
        // for up right diagonally
        for(int i = row-1,j = col+1; i >= 0 && j < n ; i--, j++){
            if(board[i][j] == 'Q')return false;
        }
        // for up left diagonally
        for(int i = row-1, j = col-1; i >= 0 && j >= 0 ; i--, j--){
            if(board[i][j] == 'Q')return false;
        }
        return true;
    }

    void solve(vector<string>& board, vector<vector<string>>& ans, int row, int n){
        if(row >= n){
            ans.push_back(board);
            return; 
        }

        for(int col = 0; col < n ; col++){
            if(isvalid(board, row, col, n)){
                board[row][col] = 'Q';
                solve(board, ans, row+1, n);
                board[row][col] = '.';
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n , (string(n, '.')));
        vector<vector<string>> ans;
        solve(board, ans, 0, n);
        
        return ans ; 
    }
};