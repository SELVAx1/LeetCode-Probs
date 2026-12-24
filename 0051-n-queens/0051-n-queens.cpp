class Solution {
public:
    vector<int> rf, cf, d1f, d2f;
    vector<vector<string>> ans;
    bool isValid(int row, int col, int N){
        if(rf[row] == 1 || cf[col] == 1 || d1f[row+col] == 1 || d2f[(N-1) - row + col] == 1){
            return 0;
        }
        return 1;
    }
    void Solve(int N, int row, vector<string>& g){
        if(row == N){
            ans.push_back(g);
            return ;
        }

        for(int col = 0; col < N; col++){
            if(g[row][col] == '.'){
                if(isValid(row, col, N)){
                    g[row][col] = 'Q';
                    rf[row] = cf[col] = d1f[row+col] = d2f[(N-1) - row + col] = 1;
                    Solve(N, row+1, g);
                    g[row][col] = '.';
                    rf[row] = cf[col] = d1f[row+col] = d2f[(N-1) - row + col] = 0;
                }
            }
        }
    }
    vector<vector<string>> solveNQueens(int N) {
        rf.resize(N), cf.resize(N);
        d1f.resize((2*N)-1), d2f.resize((2*N)-1);
        vector<string> g(N, string(N, '.'));
        Solve(N, 0, g);
        return ans;
    }
};