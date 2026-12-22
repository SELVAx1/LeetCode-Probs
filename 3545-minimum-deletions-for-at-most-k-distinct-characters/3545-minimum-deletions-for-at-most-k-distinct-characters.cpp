class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        int uniq = 0, ans = 0;
        for(char ch : s){
            if(freq[ch - 'a'] == 0) uniq++;
            freq[ch - 'a']++;
        }
        sort(freq.begin(), freq.end());
        if(uniq <= k) return 0;
        for(int i = 0; i < 26 && uniq > k; i++){
            if(freq[i]){
                uniq--;
                ans += freq[i];
            }
        }
        return ans;
    }
};