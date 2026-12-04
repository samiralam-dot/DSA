
class Solution {
public:
    vector<int> sz;
    vector<vector<int>> lis;

    int calsz(int node) {
        int cz = 1;

        for (int x : lis[node]) {
            cz += calsz(x);
        }

        sz[node] = cz;
        return cz;
    }

    int countHighestScoreNodes(vector<int>& parents) {
        int n = parents.size();

        sz.resize(n, 0);
        lis.resize(n);

        for (int i = 0; i < n; i++) {
            int p = parents[i];

            if (p == -1) continue;

            lis[p].push_back(i);
        }

        calsz(0);

        long long maxi = 0;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            long long score = 1;

            for (int x : lis[i]) {
                score *= sz[x];
            }

            int rem = n - sz[i];

            if (rem > 0) {
                score *= rem;
            }

            if (score > maxi) {
                maxi = score;
                ans = 1;
            }
            else if (score == maxi) {
                ans++;
            }
        }

        return ans;
    }
};
