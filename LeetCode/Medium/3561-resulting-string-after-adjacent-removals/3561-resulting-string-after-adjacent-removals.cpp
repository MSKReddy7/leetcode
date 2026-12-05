class Solution {
public:
    bool isCons(char a, char b) {
        return (a=='a' && b=='z') || (a=='z' && b=='a') || abs(a-b) == 1;
    }
    string resultingString(string s) {
        string res = "";
        res.reserve(1e5+1);
        for(auto c: s) {
            if(res == "" || !isCons(c, *(res.end()-1))) 
                res.push_back(c);
            else res.pop_back();
        }
        return res;
    }
};

