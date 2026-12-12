class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int fmax, smax; 
        fmax = smax = INT_MIN;
        for(auto x : nums){
            x = abs(x);
            if(x > fmax){
                smax = fmax, fmax = x;
            }else if(x > smax){
                smax = x;
            }
        }
        return (1LL * fmax * smax * 1e5);
    }
};