class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long mx = LLONG_MIN;
        long long smx = LLONG_MIN;
        int a = 100000;
        for(int i = 0;i<n;i++){
            long long x = abs((long long)nums[i]);
            if(x<0) x *= (-1);
            if(x>mx){
                smx = mx;
                mx = x;
            }
            else if(x>smx){
                smx = x;
            }
        }
        return mx*smx*a;
    }
};