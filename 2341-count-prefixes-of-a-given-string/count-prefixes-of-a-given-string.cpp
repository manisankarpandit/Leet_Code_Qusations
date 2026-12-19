class Solution {
public:
    int countPrefixes(vector<string>& w, string s) {
        int n = s.size();
        unordered_map<string,int>m;
        for(int i = 0;i<w.size();i++){
            m[w[i]]++;
        }
        string t = "";
        int count = 0;
        for(int i = 0;i<n;i++){
            t += s[i];
            if(m.find(t)!=m.end()) count+=m[t];
        }
        return count;
    }
};