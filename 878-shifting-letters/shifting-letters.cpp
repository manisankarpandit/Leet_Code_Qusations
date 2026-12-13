class Solution {
public:
    string shiftingLetters(string s, vector<int>& t) {
        int n = s.size();
        long long sum = 0;
        for(int i = n-1;i>=0;i--){
            int x = s[i]-'a';
            sum =(sum + t[i]) % 26;
            char ch = 'a'+(sum+x)%26;
            s[i] = ch;
        }
        return s;
    }
};