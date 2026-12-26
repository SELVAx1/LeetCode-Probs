class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans, freq(101);
        for(int x : bulbs){
            freq[x]++;
        }
        for(int i = 0; i < 101; i++){
            if(freq[i] % 2 != 0){
                ans.push_back(i);
            }
        }
        return ans;
    }
};