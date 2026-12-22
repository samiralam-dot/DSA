class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int>m;
        for(auto x:s){
            m[x]++;
        }

        if(m.size()<=k)return 0;

        vector<int>v;
        int ans=0;

        for(auto x:m)v.push_back(x.second);
        sort(v.begin(),v.end());
        int n=v.size();
        for(int i=0;i<max(n-k,0);i++){
            cout<<v[i]<<endl;
            ans+=v[i];}
        return ans;




        
    }
};