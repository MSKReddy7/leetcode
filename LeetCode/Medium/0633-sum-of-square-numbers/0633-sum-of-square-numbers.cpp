class Solution {
public:
    bool judgeSquareSum(int c) {
        int l = 0;
        int r = sqrt(c);
        while(l<=r){
            long long ans = pow(l,2)+pow(r,2);
            if(ans == c) return true;
            else if(ans > c) r--;
            else l++;
        } 
        return false;
    }
};