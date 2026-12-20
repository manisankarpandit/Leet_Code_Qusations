class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;
        for(int i = 0;i<n;i++){
            long long lo = nums[i];
            long long hi = nums[i];
            for(int j = i+1;j<n;j++){
                lo = min(lo,(long long)nums[j]);
                hi = max(hi,(long long)nums[j]);
                ans += hi-lo;
            }
        }
        return ans;
    }
};