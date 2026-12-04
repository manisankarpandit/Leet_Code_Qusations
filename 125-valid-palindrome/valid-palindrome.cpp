class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        string t = "";
        for(int i = 0;i<n;i++){
            if(s[i]>=97 && s[i]<=122){
                t.push_back(s[i]);
            }
            else if(s[i]>=65 && s[i]<=90){
                t.push_back(s[i]+32);
            }
            else if(s[i]>='0' && s[i]<='9'){
                t.push_back(s[i]);
            }
        }
        int i = 0;
        int j = t.size()-1;
        while(i<=j){
            if(t[i]!=t[j]) return false;
            i++;
            j--;
        }
        return true;
    }
};