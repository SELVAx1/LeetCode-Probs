class Solution {
public:
    struct unionFind{
        int find(vector<int>& parent, int node){
            if(parent[node] != node){
                return parent[node] = find(parent, parent[node]);
            }
            return node;
        }
        void join(int lt, int rt, vector<int>& parent){
            parent[find(parent, lt)] = find(parent, rt);
        }
    }uf;
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int N = s.size();
        vector<int> parent(N);
        iota(parent.begin(), parent.end(), 0);
        for(auto& p : pairs){
            uf.join(p[0], p[1], parent);
        }
        vector<vector<int>> ans(N, vector<int> (26, 0));
        for(int i = 0; i < N; i++){
            int par = uf.find(parent, i);
            ans[par][s[i] - 'a']++;
        }
        string res = "";
        for(int i = 0; i < N; i++){
            for(int ch = 0; ch < 26; ch++){
                int par = uf.find(parent, i);
                if(ans[par][ch] > 0){
                    res += (ch + 'a');
                    ans[par][ch]--;
                    break;
                }
            }
        }
        return res;
    }
};