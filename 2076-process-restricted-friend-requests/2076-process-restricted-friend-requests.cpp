class Solution {
public:
    vector<bool> friendRequests(int N, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<int> parent(N);
        iota(parent.begin(), parent.end(), 0);
        function<int(int)> find = [&](int node){
            if(parent[node] == node)
                return node;
            return parent[node] = find(parent[node]);
        };
        auto update = [&](int lt, int rt){
            parent[find(rt)] = parent[find(lt)];
        };
        vector<bool> ans;
        for(auto& req : requests){
            int par1 = find(req[0]);
            int par2 = find(req[1]);
            int flg = 1; 
            if(par1 == par2){
                goto here;
            }
            for(auto& r : restrictions){
                int par3 = find(r[0]);
                int par4 = find(r[1]);
                if(par1 == par3 && par2 == par4 || par1 == par4 && par2 == par3){
                    flg = 0;
                    break;
                } 
            }
            here:
            if(flg){
                update(par1, par2);
                ans.push_back(1);
            }else{
                ans.push_back(false);
            }
        }
        return ans;
    }
};