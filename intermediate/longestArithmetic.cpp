class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size(), m = n + 1;
        vector<double> d(m, NAN);  // sentinels
        for (int j = 1; j < n; j++)
            d[j] = nums[j] - nums[j - 1];