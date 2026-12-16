class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int rows = land.size(), cols = land[0].size();
        vector<vector<int>> ans;
        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {