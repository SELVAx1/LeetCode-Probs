class Solution {
public:
    int find(unordered_map<int, int>& parent, int node){
        if(parent[node] == node){
            return node;
        }
        return parent[node] = find(parent, parent[node]);
    }
    void join(unordered_map<int, int>& parent, int lt, int rt){
        parent[find(parent, rt)] = find(parent, lt);
    }
    int minOperations(vector<int>& nums) {
        unordered_map<int, int> parent;
        // int N = *max_element(nums.begin(), nums.end());
        // vector<int> parent(N+1);
        // iota(parent.begin(), parent.end(), 0);
        for(int x : nums){
            parent[x] = x;
        }
        int i = 0, j = nums.size()-1;
        int step = 0;
        while(i < j){
            if(find(parent, nums[i]) != find(parent, nums[j])){
                join(parent, nums[i], nums[j]);
                step++;
            }
            i++, j--;
        }
        return step;
    }
};