class Solution {
public:
    bool isCons(char a, char b) {
        return (a=='a' && b=='z') || (a=='z' && b=='a') || abs(a-b) == 1;
    }
    string resultingString(string s) {
        string res{};
        stack<char> stk;
        for(auto c: s){
            if(stk.empty() || !isCons(c, stk.top()))
                stk.push(c);
            else stk.pop();
        }
        while(!stk.empty()){
            res.push_back(stk.top());
            stk.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
};

