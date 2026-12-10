class Solution {
public:
    int maxCount(vector<int>& nums, int x, int maxSum) {
        int n = nums.size();
        int count = 0;
        unordered_set<int>s;
        for(int i = 1;i<=x;i++){
            s.insert(i);
        }
        for(int i = 0;i<n;i++){
            if(s.find(nums[i])!=s.end()) s.erase(nums[i]);
        }
        int sum = 0;
        for(int i = 1; i <= x; i++){
            if(s.find(i) != s.end()){
                sum += i;
                if(sum <= maxSum) count++;
                else break;
            }
        }
        return count;
    }
};