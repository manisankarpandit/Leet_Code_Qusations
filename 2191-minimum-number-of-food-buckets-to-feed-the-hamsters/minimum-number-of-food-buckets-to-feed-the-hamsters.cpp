class Solution {
public:
    int minimumBuckets(string s) {
        int n = s.size();
        int count = 0;
        for(int i = 0;i<n;i++){
            if(s[i]=='H'){
                bool flag = false;
                if (i > 0 && s[i-1] == '#') continue;
                if(i<n-1 && s[i+1]=='.'){
                    flag = true;
                    count++;
                    s[i+1]='#';
                }
                else if(i>0 && s[i-1]=='.'){
                    flag = true;
                    count++;
                    s[i-1]='#';
                }
                if(flag==false) return -1;
            }
        }
        return count;
    }
};