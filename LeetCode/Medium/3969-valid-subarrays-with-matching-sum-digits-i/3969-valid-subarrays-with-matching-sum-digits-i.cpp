class Solution {
public:
    int getFirst(long long x) {
        while (x >= 10) x /= 10;
        return x;
    }
    int countValidSubarrays(vector<int>& nums, int x) {
        int n = nums.size();
        int cnt{};
        for(int i=0; i<n; i++){
            long long sum{};
            for(int j=i; j<n; j++){
                sum += nums[j];
                cnt += (sum%10 == x) && (getFirst(sum) == x);
            }
        }
        return cnt;
    }
};