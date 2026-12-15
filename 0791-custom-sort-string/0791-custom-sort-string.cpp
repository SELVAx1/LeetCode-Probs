class Solution {
public:
    string customSortString(string order, string s) {
        string ans = "";
        unordered_map<char, int> mpp;
        for(char ch : s){
            mpp[ch]++;
        }
        for(char ch : order){
            if(mpp.contains(ch)){
                while(mpp[ch]--){
                    ans += ch;
                }
                mpp.erase(ch);
            }
        }
        for(auto x : mpp){
            while(x.second--){
                ans += x.first;
            }
        }
        return ans;
    }
};