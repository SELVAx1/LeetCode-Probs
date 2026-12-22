class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        for(char ch : s){
            freq[ch - 'a']++;
        }
        int ans = 0, uniq = 0;
        vector<int> a;
        for(int i = 0; i < 26; i++){
            if(freq[i]){
                uniq++;
                a.push_back(freq[i]);
            }
        }
        int i = 0;
        sort(a.begin(), a.end());
        while(uniq > k){
            ans += a[i];
            i++;
            uniq--;
        }
        return ans;
    }
};