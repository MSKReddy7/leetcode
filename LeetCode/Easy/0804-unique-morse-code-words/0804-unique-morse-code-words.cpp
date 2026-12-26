class Solution {
public:
    int uniqueMorseRepresentations(vector<string>& words) {
        vector<string> let = {".-","-...","-.-.","-..",".","..-.","--.","....","..",".---","-.-",".-..","--","-.","---",".--.","--.-",".-.","...","-","..-","...-",".--","-..-","-.--","--.."};
        set<string> st;
        for(auto &w: words){
            string temp{};
            for(auto &c: w)
                temp += let[c-'a']; 
            st.insert(temp);
        }
        return (int)st.size();
    }
};