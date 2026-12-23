class Solution {
public:
    bool isValid(int row, int col, char ch, vector<vector<char>>& board){
        for(int i = 0; i < 9; i++){
            if(board[i][col] == ch)
                return 0;
            if(board[row][i] == ch)
                return 0;
            int sr = (row/3) * 3 + (i/3);
            int sc = (col/3) * 3 + (i%3);
            if(board[sr][sc] == ch)
                return 0;
        }
        return 1;
    }
    bool Solve(vector<vector<char>>& board){
        auto canPlace = [&](int row, int col) -> bool{
            for(char ch = '1'; ch <= '9'; ch++){
                if(isValid(row, col, ch, board)){
                    board[row][col] = ch;
                    if(Solve(board)){
                        return 1;
                    }else{
                        board[row][col] = '.';
                    }
                }
            }
            return 0;
        };
        int R = board.size();
        int C = board[0].size();
        for(int row = 0; row < R; row++){
            for(int col = 0; col < C; col++){
                if(board[row][col] == '.'){
                    return canPlace(row, col);
                }
            }
        }
        return 1;
    }
    void solveSudoku(vector<vector<char>>& board) {
        Solve(board);
    }
};