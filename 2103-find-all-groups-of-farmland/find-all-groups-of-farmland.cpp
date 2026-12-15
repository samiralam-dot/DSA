class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& nums) {
        int n=nums.size();
        int m=nums[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        vector<vector<int>>ans;
        int row[4]={0,0,1,-1};
        int col[4]={1,-1,0,0};

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(nums[i][j]&&!vis[i][j]){
                    int r1=i,c1=j,r2=i,c2=j;
                    queue<pair<int,int>>q;
                    vis[i][j]=1;
                    q.push({i,j});
                    while(!q.empty()){
                        auto [xi,yj]=q.front();
                        q.pop();
                       
                        for(int k=0;k<4;k++){
                            int ni=xi+row[k];
                            int nj=yj+col[k];
                            if(ni<n&&nj<m&&ni>=0&&nj>=0&&!vis[ni][nj]&&nums[ni][nj]){
                                 r2=max(r2,ni);
                        c2=max(c2,nj);
                        vis[ni][nj]=1;
                        q.push({ni,nj});

                            }

                        }

                    }

                    ans.push_back({r1,c1,r2,c2});
                }


            }
        }
        return ans;

        
    }
};