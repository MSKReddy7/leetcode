class Solution {
public:
    int countGoodSubstrings(string s) {
        int n = s.length();
        string temp{};
        int i={},j={},cnt{};
        while(j<n){
            temp.push_back(s[j]);
            if(j-i == 2){
                cnt += temp[0] != temp[1] && temp[1] != temp[2] && temp[2] != temp[0];
                temp.erase(temp.begin());
                i++;
            }
            j++;
        }
        return cnt;
    }
};