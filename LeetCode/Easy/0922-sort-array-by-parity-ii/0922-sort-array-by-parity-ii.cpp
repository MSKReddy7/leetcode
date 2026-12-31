class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        int n = nums.size();
        int even=0;
        for(int i=1; i<nums.size(); i+=2) {
            if(nums[i]%2 == 0){
                while(nums[even]%2 == 0)
                    even += 2;
                swap(nums[i], nums[even]);
            }
        }
        return nums;
    }
};