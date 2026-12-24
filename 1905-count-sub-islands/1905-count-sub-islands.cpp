class Solution {
public:
    int diff[5] = {0, 1, 0, -1, 0};
    bool dfs(int row, int col, vector<vector<int>>& grid1, vector<vector<int>>& grid2, int R, int C){
        grid2[row][col] = -1;
        bool flg = 1;
        if(grid1[row][col] != 1){
            flg = 0;
        }
        for(int i = 0; i < 4; i++){
            int adjr = row + diff[i];
            int adjc = col + diff[i+1];
            if(min(adjr, adjc) >= 0 && adjr < R && adjc < C && grid2[adjr][adjc] == 1){
                if(!dfs(adjr, adjc, grid1, grid2, R, C)){
                    flg = 0;
                }
            }
        }
        return flg;
    }
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        int R = grid2.size(), C = grid2[0].size();
        int ans = 0;
        for(int row = 0; row < R; row++){
            for(int col = 0; col < C; col++){
                if(grid2[row][col] == 1){
                    if(dfs(row, col, grid1, grid2, R, C)){
                        ans++;
                    }   
                }        
            }
        }
        return ans;
    }
};