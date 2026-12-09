class Solution {
public:
    int subarrayGCD(vector<int>& nums, int k) {
        int n = nums.size();
        int cnt{};
        for(int i=0; i<n; i++){
            int _gcd = 0;
            for(int j=i; j<n; j++){
                _gcd = gcd(_gcd,nums[j]);
                cnt += _gcd == k;
            }
        }
        return cnt;
    }
};