class Solution {
public:
    bool judgeSquareSum(int n) {
        long long i = 0;
        long long j = sqrt(n);
        while (i <= j) {
            if ((i * i) + (j * j) == n) return true;
            else if ((i * i) + (j * j) > n) j--;
            else i++;
        }
        return false;
    }
};