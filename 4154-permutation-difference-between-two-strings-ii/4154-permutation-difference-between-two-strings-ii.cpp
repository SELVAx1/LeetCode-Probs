class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        map<char, set<int>> mpp;
        for(int i = 0; i < s.size(); i++){
            mpp[s[i]].insert(i);
        }
        long long ans = 0;
        for(int i = 0; i < t.size(); i++){
            ans += abs(*mpp[t[i]].begin() - i);
            mpp[t[i]].erase(mpp[t[i]].begin());
        }
        return ans;
    }
};