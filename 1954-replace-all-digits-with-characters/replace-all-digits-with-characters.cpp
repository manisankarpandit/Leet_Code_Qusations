class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        string t = "";
        for(int i = 0;i<n;i++){
            if(i%2==0) t+=s[i];
            else{
                int a = s[i-1];
                int x = s[i]-'0';
                char ch = a+x;
                t+=ch;
            }
        }
        return t;
    }
};