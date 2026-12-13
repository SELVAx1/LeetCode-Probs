class Solution {
public:
    int minSwaps(vector<int>& nums) {
        int N = nums.size(), ocnt = 0;
        for(int x : nums){
            if(x) ocnt++;
        }
        int lt = 0, rt = 0, curr = 0; 
        while(rt < ocnt){
            if(nums[rt++] == 1) curr++;
        }
        int sres = ocnt - curr;
        while(lt < N){
            if(nums[(rt++)%N] == 1) curr++;
            if(nums[lt++] == 1) curr--;
            sres = min(sres, ocnt - curr);
        }
        return sres;
    }
};