class Solution {
public:
    vector<int> findEvenNumbers(vector<int>& digits) {
        vector<int> mp(10, 0);
        for(auto d: digits) mp[d]++;

        digits.resize(0);
        for(int i=1; i<=9; i++) {
            if(!mp[i]) continue;
            mp[i]--;
            for(int j=0; j<=9; j++) {
                if(!mp[j]) continue;
                mp[j]--;
                for(int k=0; k<=8; k+=2) {
                    if(!mp[k]) continue;
                    digits.push_back(i*100 + j*10 + k);
                }
                mp[j]++;
            }
            mp[i]++;
        }
        return digits;
    }
};