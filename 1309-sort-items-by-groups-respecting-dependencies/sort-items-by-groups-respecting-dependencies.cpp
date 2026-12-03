
class Solution {
public:

    vector<int> topo(vector<vector<int>>& adj, vector<int>& indegree) {
        queue<int> q;
        vector<int> ans;

        for(int i = 0; i < indegree.size(); i++) {
            if(indegree[i] == 0)
                q.push(i);
        }

        while(!q.empty()) {
            int u = q.front();
            q.pop();

            ans.push_back(u);

            for(int v : adj[u]) {
                indegree[v]--;

                if(indegree[v] == 0)
                    q.push(v);
            }
        }

        if(ans.size() != indegree.size())
            return {};

        return ans;
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // Step 1: Assign separate groups to ungrouped items
        for(int i = 0; i < n; i++) {
            if(group[i] == -1)
                group[i] = m++;
        }

        // Step 2: Create graphs
        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        // Step 3: Build dependencies
        for(int i = 0; i < n; i++) {
            for(int prev : beforeItems[i]) {

                itemGraph[prev].push_back(i);
                itemIndegree[i]++;

                if(group[prev] != group[i]) {
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // Step 4: Topological sort groups
        vector<int> sortedGroups = topo(groupGraph, groupIndegree);

        if(sortedGroups.empty())
            return {};

        // Step 5: Topological sort items
        vector<int> sortedItems = topo(itemGraph, itemIndegree);

        if(sortedItems.empty())
            return {};

        // Step 6: Store sorted items group-wise
        vector<vector<int>> groups(m);

        for(int item : sortedItems) {
            groups[group[item]].push_back(item);
        }

        // Step 7: Combine groups in topological order
        vector<int> ans;

        for(int g : sortedGroups) {
            for(int item : groups[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};
