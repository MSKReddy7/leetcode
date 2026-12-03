typedef long long ll;

class Solution {
public:
    bool judgeSquareSum(int c) {
        ll l = 0;
        ll r = sqrt(c);
        while(l<=r){
            long long ans = pow(l,2)+pow(r,2);
            if(ans == c) return true;
            else if(ans > c) r--;
            else l++;
        } 
        return false;
    }
};