class Solution {
public:
    int heightChecker(vector<int>& h) {
        vector<int> sh = h;
        sort(h.begin(),h.end());
        int cnt{};
        for(auto [_,p]: views::enumerate(views::zip(h,sh))){
            auto [i,j] = p;
            cnt += i!=j;
        }
        return cnt;
    }
};