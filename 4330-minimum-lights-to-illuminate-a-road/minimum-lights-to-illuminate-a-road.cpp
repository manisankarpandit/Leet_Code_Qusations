class Solution {
public:
    int minLights(vector<int>& l) {
        int n = l.size();
        vector<int> diff(n+1, 0);
        for(int i = 0;i<n;i++){
            if(l[i]!=0){
                int v = l[i];
                int sr = max(0,i-v);
                int er = min(n-1,i+v);
                diff[sr]++;
                diff[er + 1]--;
            }
        }
        vector<int> vis(n, 0);
        int cover = 0;
        for(int i = 0; i < n; i++) {
            cover += diff[i];
            if(cover > 0) {
                vis[i] = 1;
            }
        }
        int bulb = 0;
        for(int i = 0; i < n; i++) {
            if(vis[i] == 0) {
                bulb++;
                int pos = min(n - 1, i + 1);
                int er = min(n - 1, pos + 1);
                for(int j = i; j <= er; j++) {
                    vis[j] = 1;
                }
            }
        }
        return bulb;
    }
};