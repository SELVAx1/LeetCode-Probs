class Solution {
public:
    string replaceDigits(string s) {
        auto shift = [&](int a, int b){
            int ch = s[a] - 'a';
            ch += (s[b] - '0');
            s[b] = static_cast<char>(ch + 'a');
        };
        if(s.size() == 1) return s;
        for(int i = 1; i < s.size(); i += 2){
            shift(i-1, i);
        }
        return s;
    }
};