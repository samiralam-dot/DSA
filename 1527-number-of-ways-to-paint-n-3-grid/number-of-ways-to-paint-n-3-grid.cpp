class Solution {
public:


vector<string> v = {
    "121", "123", "131", "132",
    "212", "213", "232", "231",
    "312", "313", "321", "323"
};

const int mod=1e9+7;

bool check(string &s1,string &s2){
    for(int i=0;i<3;i++)if(s1[i]==s2[i])return false;
    return true;
}

map<pair<int,int>,int>m;

int solve(int i,int pre,int n){
    if(i==n)return 1;
    int ans=0;
    auto key=make_pair(i,pre);
    if(m[key])return m[key];

    for(int j=0;j<v.size();j++){
        if(pre==-1||check(v[pre],v[j])){
            ans=(ans+solve(i+1,j,n))%mod;
        }

    }
    return m[key]=ans;


}



    int numOfWays(int n) {
     
        return solve(0,-1,n);


        
    }
};