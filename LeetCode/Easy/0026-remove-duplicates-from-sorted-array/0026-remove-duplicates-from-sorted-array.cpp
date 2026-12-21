class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int i=0;
        int j=1;
        while(j<n){
            while(j<n && nums[j]==nums[i]) j++;
            if(j==n) break;
            nums[++i] = nums[j++];
        }
        return i+1;
    }
};