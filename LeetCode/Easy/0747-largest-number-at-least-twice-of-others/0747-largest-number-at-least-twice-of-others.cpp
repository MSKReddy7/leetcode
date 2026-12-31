class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int n = nums.size();
        int mx = max(nums[0],nums[1]);
        int smx = min(nums[0], nums[1]);
        int idx = !(nums[0] >= nums[1]);
        for(int i=0; i<n; i++){
            if(mx < nums[i]){
                smx = mx;
                mx = nums[i];
                idx = i;
            }
            else if(smx < nums[i]  && nums[i] < mx)
                smx = nums[i];
        }
        return smx*2 <= mx ? idx : -1;
    }
};