class Solution {
public:
    int percentageLetter(string s, char letter) {
        int cnt{};
        for(auto c: s)
            cnt += c == letter;
        return cnt*100/s.length();
    }
};