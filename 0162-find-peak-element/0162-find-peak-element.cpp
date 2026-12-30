class Solution {
public:
    int findPeakElement(vector<int>& a) {
        int N = a.size();
        int lt = 0, rt = N-1;
        while(lt < rt){
            int mid = lt + (rt - lt) / 2;
            if(a[mid] > a[mid + 1]){
                rt = mid;
            }else{
                lt = mid + 1;
            }
        }
        return rt;
    }
};