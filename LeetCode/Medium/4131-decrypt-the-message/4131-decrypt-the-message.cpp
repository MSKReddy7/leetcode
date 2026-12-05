class Solution {
public:
    string decryptMessage(string s) {
        int n = s.length();
        string res{};
        
        for(int i=0; i<n; i++){
            string temp{};
            int num{};
            
            while(i<n && s[i] != '#') 
                temp.push_back(s[i++]);
            
            i++;
            while(i<n && s[i] != ' ') 
                num = num*10 + s[i++]-'0';
            
            num %= 26;
            for(auto &i: temp)
                i = (i-'a'-num+26)%26 + 'a';
            
            if(res != "") 
                res += " "; 
            res += temp;
        }
        return res;
    }
};