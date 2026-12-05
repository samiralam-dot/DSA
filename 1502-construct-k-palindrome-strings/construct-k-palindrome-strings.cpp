class Solution {
public:
    bool canConstruct(string s, int k) {
        if(s.size()<k)return false;
        map<char,int>m;
        for(auto x:s)m[x]++;
        int cnt=0;
        for(auto x:m){
            int f=x.second;
            if(f%2)cnt++;
        }
        if(cnt>k)return false;
        return true;



        
    }
};