class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int lt = 0;
        for(int i = 0; i < words.size(); i++){
            int d = words[i].size();
            if(s.substr(lt, d) == words[i]){
                lt += d;
            }else{
                break;
            }
            if(lt == s.size()) return 1;
        }
        return 0;
    }
};