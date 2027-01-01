class Solution {
public:
    bool checkIfPangram(string sentence) {
        int panagram = 0;
        for(auto &c: sentence)
            panagram |= 1 << (c-'a');
        return panagram == (1<<26)-1;
    }
};