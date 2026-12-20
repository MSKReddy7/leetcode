class Solution {
public:
    int vowelStrings(vector<string>& w, int l, int r) {
        string v = "aeiou";
        int cnt{};
        for(; l<=r; l++)
            cnt += (v.find(w[l].front()) != string::npos) && (v.find(w[l].back()) != string::npos);
        return cnt;
    }
};