class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int N = nums.size();
        vector<long long> suff(N);
        long long tot = 0;
        for(int i = N-1; i >= 0; i--){
            tot += nums[i];
            suff[i] = tot;
        }
        long long pref = 0;
        int minind = -1, ans = INT_MAX;
        for(int i = 0; i < N-1; i++){
            pref += nums[i];
            int p = static_cast<int>(round(pref/(i+1)));
            int s = static_cast<int>(round(suff[i+1]/(N-i-1)));
            int avg = abs(p - s);
            if(avg < ans){
                ans = avg;
                minind = i;
            }
        }
        pref += nums[N-1];
        int p = static_cast<int>(round(pref/N));
        if(p < ans){
            minind = N-1;
        }
        return minind;
    }
};