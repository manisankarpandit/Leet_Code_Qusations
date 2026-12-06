class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        string t = "";
        int k = 0;
        for(int i = 0;i<n;i++){
            char ch = s[i];
            int num = s[i]-'a';
            if (k > 0 && (abs(num-(t[k-1] - 'a'))==1 || abs(num-(t[k-1] - 'a'))==25)) {
                t.pop_back();
                k--;
            }
            else {
                t.push_back(ch);
                k++;
            }
        }
        return t;
    }
};