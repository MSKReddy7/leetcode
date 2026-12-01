class Solution {
public:
    int myAtoi(string s) {
        int n = s.length();
        bool Pve = true;
        bool gotFirstNum = false;

        long long num = 0;
        for(int i = 0; i < n; i++){
            if(s[i] == ' ') {
                if(gotFirstNum) break; 
                    continue;
            }

            if(s[i]=='-' || s[i] == '+'){
                if(gotFirstNum) break;
                Pve = (s[i] == '-') ? false : true;
                gotFirstNum = true;
                continue;
            } 

            if (!isdigit(s[i])) break;

            int digit = s[i] - '0';

            num = num * 10 + digit;

            if (Pve && num > INT_MAX) return INT_MAX;
            if (!Pve && -num < INT_MIN) return INT_MIN;

            gotFirstNum = true;
        }
        return Pve ? num : -num;
    }
};