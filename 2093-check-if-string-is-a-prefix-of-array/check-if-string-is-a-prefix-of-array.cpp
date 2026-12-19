class Solution {
public:
    bool isPrefixString(string s, vector<string>& w) {
        int n = w.size();
        string t = "";
        for(int i = 0;i<n;i++){
            t += w[i];
            if(t == s) return true;
            if(t.size() > s.size()) return false;
        }
        return false;
    }
};