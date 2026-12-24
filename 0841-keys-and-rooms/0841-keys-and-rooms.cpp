class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int N = rooms.size();
        vector<bool> vis(N, 0);
        vis[0] = 1;
        
        queue<int> q;
        q.push(0);
        
        while(!q.empty()){
            int node = q.front();
            q.pop();
            for(auto& x : rooms[node]){
                if(!vis[x]){
                    vis[x] = 1;
                    q.push(x);
                }
            }
        }

        for(int i = 0; i < N; i++){
            if(!vis[i]) return 0;
        }
        return 1;
    }
};