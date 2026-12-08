class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
    
        vector<long long> prefix(n),suffix(n);

        prefix[0] = nums[0];
        for(int i=1; i<n; i++)
            prefix[i] = prefix[i-1] + nums[i];
        
        suffix[n-1] = nums[n-1];
        for(int i=n-2; i>=0; i--)
            suffix[i] = suffix[i+1] + nums[i];

        // for(auto i: prefix)
        //     cout << i << ' ';
        // cout << endl;
        // for(auto i: suffix)
        //     cout << i << ' ';

        int idx = 0;
        int minAvgDiff = INT_MAX;

        for(int i=0; i<n; i++){
            int avgDiff = abs(prefix[i]/(i+1) - (i<n-1 ? suffix[i+1]/(n-i-1) : 0));
            if(avgDiff <= minAvgDiff){
                if(avgDiff == minAvgDiff)
                    continue;
                minAvgDiff = avgDiff;
                idx = i;
            }
        }
        return idx;
    }
};