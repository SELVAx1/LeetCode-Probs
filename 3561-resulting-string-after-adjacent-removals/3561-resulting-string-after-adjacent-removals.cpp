class Solution {
public:
    string resultingString(string s) {
        string ans = "";
        for(int i = 0; i < s.size(); i++){
            if(!ans.empty()){
                int top = ans.back() - 'a';
                int curr = s[i] - 'a';
                if((top == 25 && curr == 0) || (top == 0 && curr == 25)){
                    ans.pop_back();
                    continue;
                }else if(top == curr+1 || top == curr-1) {
                    ans.pop_back();
                    continue;
                }
            }
            ans.push_back(s[i]);
        }
        return ans;
    }
};