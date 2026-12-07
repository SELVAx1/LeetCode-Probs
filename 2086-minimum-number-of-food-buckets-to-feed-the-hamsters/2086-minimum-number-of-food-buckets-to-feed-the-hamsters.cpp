class Solution {
public:
    int minimumBuckets(string hamsters) {
        int N = hamsters.size();
        vector<int> dp(N, 0);
        for(int i = 0; i < N; i++){
            if(hamsters[i] == 'H'){
                if(i-1 >= 0 && dp[i-1] != 0) continue;
                if(i+1 < N && hamsters[i+1] == '.'){
                    dp[i+1]++;
                }else if(i-1 >= 0 && hamsters[i-1] == '.'){
                    dp[i-1]++;
                }else{
                    return -1;
                }
            }
        }
        int ans = 0;
        for(int x : dp){
            ans += x;
        }
        return ans;
    }
};