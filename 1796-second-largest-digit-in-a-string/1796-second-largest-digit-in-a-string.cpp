class Solution {
public:
    int secondHighest(string s) {
        int fl = INT_MIN, sl = INT_MIN;
        for(char ch : s){
            if(isdigit(ch)){
                int dig = ch - '0';
                if(dig > fl){
                    sl = fl;
                    fl = dig;
                }else if(dig > sl && dig != fl){
                    sl = dig;
                }
            }
        }
        return sl == INT_MIN ? -1 : sl;
    }
};