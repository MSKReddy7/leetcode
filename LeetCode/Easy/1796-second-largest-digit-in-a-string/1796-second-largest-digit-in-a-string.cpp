class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();
        int mx = -1;
        int smx = -1;
        for(auto &c: s){
            if(!isdigit(c)) continue;
            if(mx < c-'0'){
                smx = mx;
                mx = c-'0';
            }
            else if(smx < c-'0' && mx > c-'0') smx = c-'0';
        }
        return smx;
    }
};