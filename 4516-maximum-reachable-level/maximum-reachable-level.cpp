class Solution {
public:
    int maxLevel(int p, int fr, int sr, int t) {
        while(p<100){
            if(p<70){
                if(t>=fr) {
                    t -= fr;
                    p++;
                }
                else break;
            }
            else{
                if(t>=sr){
                    t-=sr;
                    p++;
                }
                else break;
            }
        }
        return p;
    }
};