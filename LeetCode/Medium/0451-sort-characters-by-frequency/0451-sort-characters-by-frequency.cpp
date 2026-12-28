class Solution {
public:
    string frequencySort(string s) {
        map<char,int> mp;
        multimap<int,char> rmp;

        for(auto &c: s) mp[c]++;
        for(auto [k,v]: mp) rmp.insert({v,k});

        string res;
        for(auto &[v,k]: rmp){
            int tim = v;
            while(tim--)
                res.push_back(k);
        }
        reverse(res.begin(),res.end());
        return res;
    }
};