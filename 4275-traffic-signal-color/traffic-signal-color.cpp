class Solution {
public:
    string trafficSignal(int t) {
        if(t==0)return "Green";
        else if(t==30)return "Orange";
        else if(t<=90&&t>30)return "Red";
        else return "Invalid";
        
    }
};