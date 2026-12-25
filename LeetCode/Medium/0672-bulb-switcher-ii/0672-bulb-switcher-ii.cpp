class Solution {
public:
    int flipLights(int n, int p) {
        if(!p) return 1;
        n = min(n, 3);
        if(p==1) return n+1;
        if(p==2) return (n*n+n+2)/2;
        return 1<<n;
    }
};