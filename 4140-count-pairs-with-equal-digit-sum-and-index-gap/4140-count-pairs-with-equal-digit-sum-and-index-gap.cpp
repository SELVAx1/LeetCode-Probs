class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        unordered_map<int, vector<int>> mpp;
        auto ds = [&](int i){
            int sum = 0;
            int x = nums[i];
            while(x){
                sum += x%10;
                x /= 10;
            }
            return sum;
        };
        for(int i = 0; i < nums.size(); i++){
            int sum = ds(i);
            mpp[sum].push_back(i);
        }
        long long ans = 0;
        for(auto& x : mpp){
            auto& v = x.second;
            for(auto it = v.begin(); it != v.end(); it++){
                auto lb = lower_bound(it+1, v.end(), *it+d);
                if(lb != v.end()){
                    ans += (v.end() - lb);
                }
            }
        }
        return ans;
    }
};