class Solution {
public:
    int sumDivisibleByK(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for(auto &i: nums) mp[i]++;
        int sum{};
        for(auto &[key,v]: mp)
            sum += v%k ? 0 : key*v;
        return sum;
    }
};