class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int n = nums.size();
        int totSum = accumulate(nums.begin(),nums.end(),0);
        int left{};
        for(int i=0; i<n; i++){
            int right = totSum - left - nums[i];
            if(left == right) return i;
            left += nums[i];
        }
        return -1;
    }
};