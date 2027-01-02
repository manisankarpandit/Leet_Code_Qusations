class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        vector<int> v;
        for (int i = 0; i < n; i++) {
            if (s[i] < 58 && s[i] > 47) {
                char ch = s[i];
                int num = ch - '0';
                v.push_back(num);
            }
        }
        int fmax = INT_MIN;
        int smax = INT_MIN;
        for (int i = 0; i < v.size(); i++) {
            if (v[i] > fmax) {
                smax = fmax;
                fmax = v[i];
            }
            else if (v[i] > smax && v[i] != fmax) {
                smax = v[i];
            }
        }
        if(smax==INT_MIN) return -1;
        else return smax;
    }
};