class Solution {
public:
    vector<int> findSubtreeSizes(vector<int>& parent, string s) {
        int n = parent.size();
        vector<vector<int>> children(n);
        for(int x = 1; x < n; ++x)
            children[parent[x]].push_back(x);
            vector<int> size(n, 1), above(n);
            array<int, 26>last;
            last.fill(-1);
            vector<int>stack{0};
            while(!stack.empty()){
                int x = stack.back();
                stack.pop_back();
                if(x >= 0){