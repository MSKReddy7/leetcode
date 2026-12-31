class Solution {
public:
    vector<vector<int>> reconstructQueue(vector<vector<int>>& people) {
        int n = people.size();
        sort(people.begin(),people.end(),
            [](auto &a, auto &b){
                if(a[0] == b[0])
                    return a[1] > b[1];
            return a[0] < b[0];
        });      

        vector<vector<int>> res(n, {-1,-1});

        for(int i=0; i<n; i++){
            int cnt = -1,j{};
            for(; j<n; j++){
                cnt += res[j][0] == -1;
                if(cnt == people[i][1]) break; 
            }
            if(j<n) res[j] = people[i];
        }

        return res;
    }
};