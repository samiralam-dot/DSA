
class Solution {
public:
    vector<int> par, sz;

    int find(int x) {
        if (par[x] == x) return x;
        return par[x] = find(par[x]);
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);

        if (a == b) return;

        if (sz[a] < sz[b]) swap(a, b);

        par[b] = a;
        sz[a] += sz[b];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        par.resize(n);
        sz.assign(n, 1);
        iota(par.begin(), par.end(), 0);

        for (auto &p : pairs) {
            unite(p[0], p[1]);
        }

        unordered_map<int, vector<int>> mp;

        for (int i = 0; i < n; i++) {
            mp[find(i)].push_back(i);
        }

        for (auto &it : mp) {
            vector<int> idx = it.second;
            string temp = "";

            for (int i : idx) {
                temp += s[i];
            }

            sort(idx.begin(), idx.end());
            sort(temp.begin(), temp.end());

            for (int i = 0; i < idx.size(); i++) {
                s[idx[i]] = temp[i];
            }
        }

        return s;
    }
};
