class Solution {
public:
    int vowelStrings(vector<string>& words, int l, int r) {
        set<char> st = {'a', 'e', 'i', 'o', 'u'};
        int cnt{};
        for(; l <= r; l++)
            cnt += st.contains(words[l].front()) && st.contains(words[l].back());
        return cnt;
    }
};