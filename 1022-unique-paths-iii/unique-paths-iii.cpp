
class Solution {
public:

    int ans = 0;
    int row[4] = {0, 0, 1, -1};
    int col[4] = {1, -1, 0, 0};

    void dfs(int i, int j, int cnt, vector<vector<int>>& vis,
             vector<vector<int>>& grid) {

        if (grid[i][j] == 2) {
            if (cnt == 0) ans++;
            return;
        }

        vis[i][j] = 1;

        for (int k = 0; k < 4; k++) {
            int ni = i + row[k];
            int nj = j + col[k];

            if (ni < 0 || nj < 0 ||
                ni >= grid.size() || nj >= grid[0].size() ||
                grid[ni][nj] == -1 || vis[ni][nj])
                continue;

            if (grid[ni][nj] == 2) {
                dfs(ni, nj, cnt, vis, grid);
            }
            else {
                dfs(ni, nj, cnt - 1, vis, grid);
            }
        }

        vis[i][j] = 0;
    }

    int uniquePathsIII(vector<vector<int>>& grid) {

        ans = 0;

        int n = grid.size(), m = grid[0].size();

        vector<vector<int>> vis(n, vector<int>(m, 0));

        int cnt = 0;
        int xi = -1, xj = -1;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 0) cnt++;

                if (grid[i][j] == 1) {
                    xi = i;
                    xj = j;
                }
            }
        }

        dfs(xi, xj, cnt, vis, grid);

        return ans;
    }
};
