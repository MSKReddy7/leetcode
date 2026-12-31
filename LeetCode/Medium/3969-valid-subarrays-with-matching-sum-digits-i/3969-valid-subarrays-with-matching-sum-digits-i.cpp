class Solution {
public:
    int countValidSubarrays(vector<int>& nums, int x) {
        int n = nums.size();
        int cnt{};
        for(int i=0; i<n; i++){
            long long sum{};
            for(int j=i; j<n; j++){
                sum += nums[j];
                if(sum%10 != x) continue;
                cnt += (sum%10 == x) && (sum/(long long)pow(10, (int)log10(sum)) == x);
            }
        }
        return cnt;
    }
};