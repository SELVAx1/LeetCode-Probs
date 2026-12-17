class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int N = nums.size();
        vector<int> pref(N, 1), suff(N, 1);
        int diff = nums[1] - nums[0];
        for(int i = 1; i < N; i++){
            if(nums[i] - nums[i-1] == diff){
                pref[i] = pref[i-1] + 1;
            }else{
                diff = nums[i] - nums[i-1];
                pref[i] = 2;
            }
        }
        diff = nums[N-2] - nums[N-1];
        for(int i = N-2; i >= 0; i--){
            if(nums[i] - nums[i+1] == diff){
                suff[i] = suff[i+1] + 1;
            }else{
                diff = nums[i] - nums[i+1];
                suff[i] = 2;
            }
        }
        int ans = 1;
        for(int i = 0; i < N; i++){
            if(i > 0) ans = max(ans, pref[i-1] + 1);
            if(i < N-1) ans = max(ans, suff[i+1] + 1);
            if(i > 0 && i < N-1){
                int od = nums[i+1] - nums[i-1];
                if(od % 2 == 0){
                    int d = od / 2;
                    int ltlen = (i >= 2 && nums[i-1] - nums[i-2] == d) ? pref[i-1] : 1;
                    int rtlen = (i <= N-3 && nums[i+2] - nums[i+1] == d) ? suff[i+1] : 1;
                    ans = max(ans, ltlen + 1 + rtlen);
                }
            }
        }
        return ans;
    }
};