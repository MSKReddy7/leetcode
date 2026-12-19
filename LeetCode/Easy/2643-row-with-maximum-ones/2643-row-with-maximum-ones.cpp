class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
        int idx = 0;
        int cnt = 0;
        for(int i=0; i<mat.size(); i++){
            int ccnt = accumulate(mat[i].begin(),mat[i].end(),0);
            if(ccnt > cnt){
                cnt = ccnt;
                idx = i;
            }
        }
        return {idx, cnt};
    }
};