class Solution {
public:
    int findCenter(vector<vector<int>>& e) {
        int a = e[0][0], b = e[0][1], c = e[1][0], d = e[1][1];
        return (a == c || a == d) ? a : b;
    }
};