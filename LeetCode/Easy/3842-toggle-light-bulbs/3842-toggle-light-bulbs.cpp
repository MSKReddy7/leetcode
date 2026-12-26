class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bitset<101> bs;
        for(auto &b: bulbs)
            bs.flip(b);
        vector<int> res;
        for(int i=0; i<101; i++){
            if(bs[i]) res.push_back(i);
        }
        return res;
    }
};