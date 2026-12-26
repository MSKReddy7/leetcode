typedef long long ll;
class Solution {
public:
    bool predict(vector<int>& can, ll mid, ll k){
        ll cnt{};
        for(auto &i: can){
            cnt += i/mid;
            if(cnt >= k) return true;
        } 
        return cnt >= k;
    }
    int maximumCandies(vector<int>& can, long long k) {
        ll low = 1;
        ll high = accumulate(can.begin(),can.end(),0LL);
        if(high < k) return 0;
        high/=k;
        ll ans{};
        while(low <= high){
            ll mid = low + ((high-low)>>1);
            if(predict(can, mid, k)){
                ans = mid;
                low = mid+1;
            }
            else high = mid-1;
        }
        return ans;
    }
};