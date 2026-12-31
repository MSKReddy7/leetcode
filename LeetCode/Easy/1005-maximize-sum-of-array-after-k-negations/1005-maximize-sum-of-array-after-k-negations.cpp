class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        for(int i=0; i<n && nums[i]<0 && k>0; i++){
            nums[i] *= -1;
            k--;
        }
        if(k&1) *min_element(nums.begin(), nums.end()) *= -1;
        return accumulate(nums.begin(),nums.end(),0);
    }
};