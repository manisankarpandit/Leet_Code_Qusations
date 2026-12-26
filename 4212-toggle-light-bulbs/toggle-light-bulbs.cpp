class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        vector<int> ans;

        //using hashmap
        unordered_map<int, int> m;
        for (int i = 0; i < n; i++) {
            m[bulbs[i]]++;
        }
        for(auto x:m){
            if(x.second % 2 != 0) ans.push_back(x.first);
        }
        sort(ans.begin(),ans.end());

        //using brute force not run
        // vector<bool>status(101,false);
        // for(int i = 0;i<n;i++){
        //     int toogle = bulbs[i];
        //     status[toogle] != status[toogle];
        // }
        // for(int i = 1;i<=100;i++){
        //     if(status[i] == true) ans.push_back(i);
        // }

        return ans;
    }
};