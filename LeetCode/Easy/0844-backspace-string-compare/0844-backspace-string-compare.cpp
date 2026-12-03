class Solution {
public:
    bool backspaceCompare(string s, string t) {
        stack<char> stkS,stkT;
        for(auto c: s){
            if(c == '#' && !stkS.empty()) stkS.pop();
            else if(c != '#') stkS.push(c);
        }
        for(auto c: t) {
            if(c == '#' && !stkT.empty()) stkT.pop();
            else if(c != '#') stkT.push(c);
        }
        return stkS == stkT;
    }
};