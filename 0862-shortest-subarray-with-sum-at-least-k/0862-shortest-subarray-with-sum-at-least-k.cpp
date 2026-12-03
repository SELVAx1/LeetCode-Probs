class Solution {
public:
    int shortestSubarray(vector<int>& nums, int k) {
        int ans = INT_MAX;
        int N = nums.size();
        deque<int> dq;
        vector<long long> pref(N+1, 0);
        for(int i = 0; i < N; i++){
            pref[i+1] = pref[i] + nums[i];
        }
        for(int i = 0; i <= N; i++){
            while(!dq.empty() && pref[i] - pref[dq.front()] >= k){
                ans = min(ans, i - dq.front());
                dq.pop_front();
            }
            while(!dq.empty() && pref[i] <= pref[dq.back()]){
                dq.pop_back();
            }
            dq.push_back(i);
        }
        return (ans == INT_MAX) ? -1 : ans;
    }
};