class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        // unordered_map<char, unordered_set<char>> mpp;
        // for(auto& a : mappings){
        //     mpp[a[0]].insert(a[1]);
        // }
        // int N = s.size(), M = sub.size();
        // for(int i = 0; i <= N-M; i++){
        //     int flg = 1;
        //     for(int j = 0; j < M; j++){
        //         char main = s[i+j], sec = sub[j];
        //         if(main == sec) continue;
        //         if(!mpp[sec].contains(main)){
        //             flg = 0;
        //             break;
        //         }
        //     }
        //     if(flg) return true;
        // }
        // return false;
        vector<vector<bool>> mpp(123, vector<bool> (123, 0));
        for(auto& a : mappings){
            mpp[a[0]][a[1]] = 1;
        }
        int N = s.size(), M = sub.size();
        for(int i = 0; i <= N-M; i++){
            int flg = 1;
            for(int j = 0; j < M; j++){
                char main = s[i+j], sec = sub[j];
                if(main == sec) continue;
                if(!mpp[sec][main]){
                    flg = 0;
                    break;
                }
            }
            if(flg) return true;
        }
        return false;
    }
};