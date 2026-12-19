class Solution {
public:

vector<vector<int>>lis;
vector<int>ans;

void dfs(int node,vector<int>&op,vector<int>&sc){
    if(lis[node].empty()){
       
        ans[node]=sc[node];return;

    }
        
        int mn=INT_MAX;
        int val=sc[node];
        for(auto x:lis[node]){
            
            dfs(x,op,sc);
            mn=min(mn,ans[x]);
            val+=ans[x];
        }
        if(mn<=0||op[node]==1){
            val-=mn;

        }
    
        ans[node]=val;





}

    int maxScore(vector<int>& parent, vector<int>& op, vector<int>& score) {
        int n=parent.size();
        lis.resize(n);
        ans.resize(n);
        for(int i=0;i<n;i++){
            int  p=parent[i];
            if(p!=-1)lis[p].push_back(i);
        }

        dfs(0,op,score);
        return ans[0];
    }
};