class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> mp;
        int ans = 0;
        for(int i=0; i<n; i++){
            ans += mp.contains(nums[i]);
            mp[nums[i]] = i;
        }
        return ans;
    }
};