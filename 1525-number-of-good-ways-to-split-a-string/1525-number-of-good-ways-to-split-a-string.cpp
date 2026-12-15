class Solution {
public:
    int numSplits(string s) {
        map<char, int> mpp;
        for(char ch : s){
            mpp[ch]++;
        }
        int uniq = mpp.size(), ans = 0;
        set<char> ms;
        for(int i = 0; i < s.size(); i++){
            ms.insert(s[i]);
            if(--mpp[s[i]] == 0){
                mpp.erase(s[i]);
            }
            if(mpp.size() == ms.size()) ans++;
        }
        return ans;
    }
};