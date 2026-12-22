class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int> mp;
        multimap<int,char> rmp;
        for(auto &c: s) mp[c]++;
        for(auto &[k,v]: mp) rmp.insert({v,k});
        if(mp.size() <= k) return 0;
        int cnt{};
        k = mp.size() - k;
        for(auto &[v,_]: rmp){
            if(!k) return cnt;
            cnt += v;
            k--;
        }
        return cnt;
    }
};