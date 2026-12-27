class Solution {
public:
    string trafficSignal(int timer) {
        string g = "Green";
        string o = "Orange";
        string r = "Red";
        string i = "Invalid";
        if(timer == 0) return g;
        if(timer == 30) return o;
        if(timer>30 && timer<=90) return r;
        return  i;
    }
};