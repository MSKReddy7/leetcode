class Solution {
public:
    vector<int> findEvenNumbers(vector<int>& digits) {
        map<int,int> mp,temp;
        for(auto d: digits) mp[d]++;

        digits.resize(0);
        for(int i=100; i<=998; i+=2){
            temp.clear();
            temp[i%10]++;
            temp[i/10%10]++;
            temp[i/100]++;
            for(auto &[k,v]: temp){
                if(!mp.contains(k) || mp[k] < v)
                    goto end;
            }
            digits.push_back(i);
            end:
        }
        return digits;
    }
};