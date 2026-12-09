class Solution {
public:

    bool check(char a, vector<char>& v) {
        for(auto x : v) {
            if(x == a) return true;
        }
        return false;
    }

    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {

        map<char,vector<char>> m;

        for(auto x : mappings) {
            m[x[0]].push_back(x[1]);
        }

        int n = s.size(), len = sub.size();

        for(int i = 0; i <= n-len; i++) {

            int j = i;
            bool flg = true;

            for(int k = 0; k < len; k++) {

                if(s[j] == sub[k]) {
                    j++;
                }
                else if(check(s[j], m[sub[k]])) {
                    j++;
                }
                else {
                    flg = false;
                    break;
                }
            }

            if(flg) return true;
        }

        return false;
    }
};