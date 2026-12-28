class Solution {
public:
    int minLights(vector<int>& lights) {
        int N = lights.size();
        vector<int> diff(N+1, 0);
        for(int i = 0; i < N; i++){
            if(lights[i]){
                int lt = max(0, i - lights[i]);
                int rt = min(N - 1, i + lights[i]);
                diff[lt]++;
                diff[rt + 1]--;
            }
        }
        int curr = 0, ans = 0;
        for(int i = 0; i < N; ){
            curr += diff[i];
            if(curr > 0){
                i++;
                continue;           // already
            }
            if(i + 1 < N && lights[i+1] == 0){
                ans++;
                curr += diff[i+1];
                if(i+2 <= N)curr += diff[i+2];
                i += 3; 
            }else{
                ans++;
                curr += diff[i+1];
                i += 2;
            }
        }
        return ans;
    }
};