class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        for(int i=0; i<n && nums[i]<0 && k>0; i++){
            nums[i] *= -1;
            k--;
        }
        if(k&1){
            int mn = *min_element(nums.begin(), nums.end());
            for(int i=0; i<n; i++){
                if(nums[i] == mn){
                    nums[i] *= -1;
                    break;
                }
            }
        }
        return accumulate(nums.begin(),nums.end(),0);
    }
};