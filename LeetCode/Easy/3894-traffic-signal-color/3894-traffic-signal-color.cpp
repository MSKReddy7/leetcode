class Solution {
public:
    string trafficSignal(int t) {
        if(!t) return "Green";
        if(t==30) return "Orange";
        if(30<t && t<=90) return "Red";
        return "Invalid";
    }
};