#define ll long long
class Solution {
public:
    bool judgeSquareSum(int c) {
        ll l = 0;
        ll r = sqrt(c);
        while(l<=r){
            ll ans = l*l + r*r;
            if(ans == c) return true;
            else if(ans > c) r--;
            else l++;
        } 
        return false;
    }
};