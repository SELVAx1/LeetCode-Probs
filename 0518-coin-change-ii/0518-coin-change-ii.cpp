class Solution {
public:
    int change(int amt, vector<int>& coins) {
        using ull = unsigned long long;
        vector<ull> dp(amt+1);
        dp[0] = 1;
        for(int c : coins){
            for(int sum = 0; sum < amt; sum++){
                if(sum + c <= amt){
                    dp[sum+c] += dp[sum];
                }
            }
        }
        return dp[amt];
    }
};