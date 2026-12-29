class Solution {
public:
    int maxNonOverlapping(vector<int>& nums, int target) {
        unordered_set<int> seen;
        seen.insert(0);
        int curr = 0, ans = 0;
        for(int x : nums){
            curr += x;
            if(seen.contains(curr - target)){
                ans++;
                seen.clear();
                curr = 0;
            }
            seen.insert(curr);
        }
        return ans;
    }
};