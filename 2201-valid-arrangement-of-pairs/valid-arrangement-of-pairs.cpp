class Solution {
public:

    unordered_map<int,vector<int>> lis;
    unordered_map<int,int> ind, out;
    vector<vector<int>> ans;

    void dfs(int node) {

        while(!lis[node].empty()) {

            int x = lis[node].back();
            lis[node].pop_back();

            dfs(x);

            ans.push_back({node,x});
        }
    }

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

        int n = pairs.size();

        for(auto x : pairs) {
            int l = x[0], r = x[1];

            lis[l].push_back(r);

            ind[r]++;
            out[l]++;
        }

        int start = pairs[0][0];

        for(auto p : pairs) {
            if(out[p[0]] - ind[p[0]] == 1) {
                start = p[0];
                break;
            }
        }

        dfs(start);

        reverse(ans.begin(),ans.end());

        return ans;
    }
};