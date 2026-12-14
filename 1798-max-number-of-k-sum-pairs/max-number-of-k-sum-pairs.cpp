class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int,int>m;
        int count = 0;
        for(int i = 0;i<n;i++){
            int x = k-nums[i];
            if(m[x]>0){
                m[x]--;
                count++;
            }
            else m[nums[i]]++;
        }
        return count;
    }
};