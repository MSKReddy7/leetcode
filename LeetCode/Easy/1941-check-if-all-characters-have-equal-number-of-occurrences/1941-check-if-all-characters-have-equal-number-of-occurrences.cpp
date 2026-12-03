class Solution {
public:
    bool areOccurrencesEqual(string s) {
        vector<int> freq(26,0);
        for(auto c: s) freq[c-'a']++;
        for(int i=1; i<26; i++){
            if(freq[i] && freq[i] != freq[s[0]-'a'])
                return 0;
        }
        return 1;
    }
};