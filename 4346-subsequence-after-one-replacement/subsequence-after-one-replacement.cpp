class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        if(t.size()<s.size())return false;
        int n=s.size(),m=t.size();
        vector<int>pre(n+1),suff(n+1);

        int j=0;
        pre[0]=0;
        for(int i=0;i<n;i++){
            while(j<m&&t[j]!=s[i])j++;
            if(j==m){
                for(int k=i+1;k<=n;k++)pre[k]=m+1;
                break;
            }
            pre[i+1]=j+1;
            j++;
        }
        j=m-1;
        suff[n]=m;
        for(int i=n-1;i>=0;i--){
            while(j>=0&&t[j]!=s[i])j--;
            if(j<0){
                for(int k=i;k>=0;k--)suff[k]=-1;
                break;
            }
            suff[i]=j;
            j--;
        }

        if(pre[n]!=m+1)return true;
        for(int i=0;i<n;i++){
            if(pre[i]==m+1)break;
            if(suff[i+1]==-1)continue;

            if(pre[i]<suff[i+1])return true;}
        if(pre[n-1]<m)return true;
        return false;
        


        
        
        
    }
};