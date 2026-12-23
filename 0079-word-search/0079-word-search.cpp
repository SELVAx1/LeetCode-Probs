class Solution {
public:
    bool Solve(vector<vector<char>>& board,string s,int row,int col,int R,int C,int itm){
        if(itm==s.size()) return 1;
        char ch=board[row][col];
        board[row][col]='#';
        int diff[5]={0,-1,0,1,0};
        for(int num=0;num<4;num++){
            int adjr=row+diff[num];
            int adjc=col+diff[num+1];
            if(adjr>=0 && adjc>=0 && adjr<R && adjc<C && board[adjr][adjc]==s[itm]){
                bool found=Solve(board,s,adjr,adjc,R,C,itm+1);
                if(found) return 1;
            }
        }
        board[row][col]=ch;
        return 0;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int R=board.size();
        int C=board[0].size();
        for(int row=0;row<R;row++){
            for(int col=0;col<C;col++){
                if(board[row][col]==word[0]){
                    bool found=Solve(board,word,row,col,R,C,1);
                    if(found){
                        return 1;
                    }
                }
            }
        }
        return 0;
    }
};