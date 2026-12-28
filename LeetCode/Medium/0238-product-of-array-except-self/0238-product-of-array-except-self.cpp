class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();

        vector<int> prefix(n+1, 1);
        vector<int> suffix(n+1, 1);
        
        for(int i=1; i<=n; i++)
            prefix[i] = nums[i-1] * prefix[i-1];
        
        for(int i=n-1; i>=0; i--)
            suffix[i] = nums[i] * suffix[i+1];
        
        for(int i=0; i<n; i++)
            nums[i] = prefix[i] * suffix[i+1];
        
        return nums;
    }
};