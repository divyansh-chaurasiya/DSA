class Solution {
public:
    bool verify(vector<vector<char>>& board, int row_i,int row_size, int col_j, int col_size, char num){
        // for row and column
        for(int row = 0, col = 0; row<row_size && col<col_size; row++,col++){
            if(board[row_i][col] == num || board[row][col_j] == num) return false; 
        }
        //for 3X3 grid check
        int temp_row = (row_i/3)*3, temp_col = (col_j/3)*3;
        for(int i = temp_row; i<(temp_row+3); i++){
            for(int j = temp_col; j<(temp_col+3); j++){
                if(board[i][j] == num)return false;
            }
        }
        return true;
    }

    bool solve(vector<vector<char>>& board, int row_size, int col_size, int row, int col){
    
        for(int row_i = row; row_i<row_size; row_i++){
            int st_col = (row_i == row) ? col : 0;
            for(int col_j = st_col; col_j<col_size; col_j++){
                if(board[row_i][col_j] == '.'){
                    for(char num = '1'; num <= '9'; num++){
                        if(verify(board,row_i,row_size,col_j,col_size,num)){
                            board[row_i][col_j] = num;
                            if(solve(board,row_size,col_size,row_i,col_j)) return true;
                            board[row_i][col_j] = '.';
                        }
                    }
                    return false;
                }

            }
        }
        return true;
    }

    void solveSudoku(vector<vector<char>>& board) {
      int row_size = board.size();
      int col_size = board[0].size();
      solve(board, row_size, col_size, 0, 0);
    }
};