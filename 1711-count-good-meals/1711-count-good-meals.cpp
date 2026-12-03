class Solution {
public:
    int countPairs(vector<int>& deliciousness) {
        const int MOD = 1e9+7;
        unordered_map<int, int> mpp;
        int ans = 0;
        for(int x : deliciousness){
            for(int i = 1; i <= (1 << 21); i*=2){
                ans = (ans + mpp[i-x]) % MOD;
            }
            mpp[x]++;
        }
        return ans;
    }
};