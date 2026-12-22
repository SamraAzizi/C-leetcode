class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        for(int i = 0;i < size(nums); i++){
            for(int j = i + 1; j < size(nums); j++){
                auto[lo, hi] = ranges::minmax(nums | views::drop(i) | views::take(j-i+1));
                ans += (long long)hi - lo;

            }
        }
        return ans;
        
    }
};