class Solution {
public:
    int partitionArray(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int mini = nums[0], maxi = nums[0];
        int ans = 0;
        for(int i = 1; i < nums.size(); i++){
            mini = min(mini, nums[i]);
            maxi = max(maxi, nums[i]);
            if(maxi - mini > k){
                mini = nums[i], maxi = nums[i];
                ans++;
            }
        }
        return ans+1;
    }
};