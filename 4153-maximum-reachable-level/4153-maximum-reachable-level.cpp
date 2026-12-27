class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int min = 0;
        while(min < t && x < 100){
            if(x < 70){
                if(min + fastRate > t) break;
                min += fastRate;
            }else{
                if(min + slowRate > t) break;
                min += slowRate;
            }
            x += 1;
        }
        return x;
    }
};