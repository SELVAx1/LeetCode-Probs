class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int R = heights.size(), C = heights[0].size();
        vector<vector<int>> ans;
        vector<vector<int>> cnt(R, vector<int> (C));
        int diff[5] = {0, 1, 0, -1, 0};
        for(int turn = 0; turn < 2; turn++){
            int r = (turn == 0) ? 0 : R-1;
            int c = (turn == 0) ? 0 : C-1;

            queue<pair<int, int>> q;
            vector<vector<int>> vis(R, vector<int> (C));
            for(int col = 0; col < C; col++){
                q.push({r, col});
                vis[r][col] = 1;
            }
            for(int row = 0; row < R; row++){
                q.push({row, c});
                vis[row][c] = 1;
            }
            
            while(!q.empty()){
                auto [row, col] = q.front();
                q.pop();
                for(int i = 0; i < 4; i++){
                    int adjr = row + diff[i];
                    int adjc = col + diff[i+1];
                    if(min(adjr, adjc) >= 0 && adjr < R && adjc < C && !vis[adjr][adjc] && heights[row][col] <= heights[adjr][adjc]){
                        vis[adjr][adjc] = 1;
                        q.push({adjr, adjc});
                    }
                }
            }
            for(int row = 0; row < R; row++){
                for(int col = 0; col < C; col++){
                    if(vis[row][col]){
                        cnt[row][col]++;
                    }
                }
            }
        }
        for(int row = 0; row < R; row++){
            for(int col = 0; col < C; col++){
                if(cnt[row][col] == 2){
                    ans.push_back({row, col});
                }
            }
        }
        return ans;
    }
};