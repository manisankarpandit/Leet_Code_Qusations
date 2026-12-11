class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        for(int i = 0;i<n;i++){
            sum += nums[i];
        }
        long long left = 0;
        long long mindiff = LLONG_MAX;
        int idx = 0;
        for(int i = 0;i<n;i++){
            left += nums[i];
            long long k = left/(i+1);
            long long right = 0;
            if(i != n-1){
                right = (sum - left)/(n-i-1);
            }
            long long diff = abs(k-right);
            if(diff<mindiff){
                mindiff = diff;
                idx = i;
            }
        }
        return idx;
    }
};