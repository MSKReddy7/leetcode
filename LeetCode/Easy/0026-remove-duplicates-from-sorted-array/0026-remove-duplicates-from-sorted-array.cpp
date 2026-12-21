class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        set<int> st(nums.begin(),nums.end());
        int i=0;
        for(auto &e: st){
            nums[i++] = e; 
        }
        return st.size();
    }
};