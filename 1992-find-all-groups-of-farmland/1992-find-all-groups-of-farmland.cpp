class Solution {
public:
    int endr = -1, endc = -1;
    int diff[5] = {0, 1, 0, -1, 0};
    void toEnd(int row, int col, vector<vector<int>>& land, int R, int C){
        land[row][col] = -1;
        endr = max(row, endr), endc = max(col, endc);
        for(int i = 0; i < 4; i++){
            int adjr = row + diff[i];
            int adjc = col + diff[i+1];
            if(min(adjr, adjc) >= 0 && adjc < C && adjr < R && land[adjr][adjc] == 1){
                toEnd(adjr, adjc, land, R, C);
            }
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        int R = land.size(), C = land[0].size();
        
        for(int row = 0; row < R; row++){
            for(int col = 0; col < C; col++){
                if(land[row][col] == 1){
                    endr = row, endc = col;
                    toEnd(row, col, land, R, C); 
                    ans.push_back({row, col, endr, endc});
                }
            }
        }
        return ans;
    }
};