class Solution {
public:
    vector<vector<int>> construct2DArray(vector<int>& original, int m, int n) {
        if(original.size() != m*n) 
            return {};
        vector<vector<int>> res(m,vector<int>(n,0));
        int i=0, j=0;
        for(auto o: original){
            res[i][j++] = o;
            if(j==n){
                j=0;
                i++;
            }
        }
        return res;
    }
};