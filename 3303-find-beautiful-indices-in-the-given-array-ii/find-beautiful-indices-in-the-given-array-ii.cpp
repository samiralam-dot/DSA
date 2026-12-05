
class Solution {
public:

    vector<int> getOcc(string &s, string &p) {

        vector<int> ans;
        int n=s.size(), m=p.size();

        vector<int>lps(m,0);

        for(int i=1,len=0;i<m;) {
            if(p[i]==p[len]) lps[i++]=++len;
            else if(len) len=lps[len-1];
            else lps[i++]=0;
        }

        for(int i=0,j=0;i<n;) {

            if(s[i]==p[j]) {
                i++;
                j++;
            }

            if(j==m) {
                ans.push_back(i-m);
                j=lps[j-1];
            }
            else if(i<n && s[i]!=p[j]) {
                if(j) j=lps[j-1];
                else i++;
            }
        }

        return ans;
    }

    vector<int> beautifulIndices(string s, string a, string b, int k) {

        vector<int> inda=getOcc(s,a);
        vector<int> indb=getOcc(s,b);

        vector<int> ans;

        int j=0;

        for(int x:inda) {

            while(j<indb.size() && indb[j]<x-k)
                j++;

            if(j<indb.size() && indb[j]<=x+k)
                ans.push_back(x);
        }

        return ans;
    }
};
