class Solution {
public:
    int findPermutationDifference(string s, string t) {
        int n = s.size();
        int diff = 0;
        for(int i = 0;i<n;i++){
            char ch = s[i];
            int j = t.find(ch);
            diff += abs(i-j);
        }
        return diff;
    }
};