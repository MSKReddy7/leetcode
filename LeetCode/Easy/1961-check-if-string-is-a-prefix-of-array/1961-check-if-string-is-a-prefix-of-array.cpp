class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.length();
        int i=0;
        for(int j=0; j<words.size(); j++){
            for(auto &c: words[j]){
                if(i==n) return false;
                if(c != s[i]) return false;
                i++;
            }
            if(i==n) return true;
        }
        return i==n;
    }
};