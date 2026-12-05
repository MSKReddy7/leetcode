class Solution {
public:
    int candyDistribution(int a, int c) {
        c++;
        int t{};
        while(c){
            int candy = 12;
            if(a<4){
                candy -= a;
                a = 0;
            }
            else{
                candy -= 4;
                a -= 4;
            }
            if(c <= candy) return t;
            c -= candy; 
            t += 5;
        }
        return t;
    }
};