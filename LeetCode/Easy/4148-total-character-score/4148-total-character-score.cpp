class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int ans = 0;
        vector<int> cnt(26, 0);

        for(int i=0;i<chars.size();i++)
            cnt[chars[i]-'a'] = limits[i];

        for(auto &c: word){
            if(cnt[c-'a']>0){
                ans++;
                cnt[c-'a']--;
            }
        }

        return ans;
    }
};