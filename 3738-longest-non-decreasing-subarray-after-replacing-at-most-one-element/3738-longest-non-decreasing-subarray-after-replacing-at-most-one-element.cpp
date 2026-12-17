class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int N = nums.size();
        vector<int> pref(N, 1), suff(N, 1);
        for(int i = 1; i < N; i++){
            if(nums[i] >= nums[i-1]) pref[i] = pref[i-1] + 1;
        }
        for(int i = N-2; i >= 0; i--){
            if(nums[i] <= nums[i+1]) suff[i] = suff[i+1] + 1;
        }
        int ans = 1;
        for(int i = 0; i < N; i++){
            if(i > 0) ans = max(ans, pref[i-1] + 1);
            if(i < N-1) ans = max(ans, suff[i+1] + 1);
            if(i > 0 && i < N-1 && nums[i-1] <= nums[i+1]){
                ans = max(ans , pref[i-1] + 1 + suff[i+1]);
            }
        }
        return ans;
    }
};