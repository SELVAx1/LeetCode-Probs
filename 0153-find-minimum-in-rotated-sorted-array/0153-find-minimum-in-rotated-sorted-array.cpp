class Solution {
public:
    int findMin(vector<int>& a) {
        int N = a.size();
        int lt = 0, rt = N-1;
        while(lt < rt){
            int mid = lt + (rt - lt) / 2;
            if(a[mid] > a[N-1]){
                lt = mid+1;
            }else{
                rt = mid;
            }
        }
        return a[lt];
    }
};