class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> mp;
        for(auto &edge: edges){
            mp[edge[0]]++;
            mp[edge[1]]++;
        }
        int mx = mp.begin()->second;
        int ele = mp.begin()->first;
        for(auto &[k,v]: mp){
            if(mx < v){
                mx = v;
                ele = k;
            }
        }
        return ele;
    }
};