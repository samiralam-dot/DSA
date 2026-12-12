
class Solution {
public:

    int ans = 0;

    int solve(string word, map<char,int> m, vector<int>& score) {
        int sc = 0;

        for (auto x : word) {
            if (m[x] > 0) {
                sc += score[x - 'a'];
                m[x]--;
            }
            else return -1;
        }

        return sc;
    }

    void dfs(int idx, vector<string>& words,
             map<char,int> m, vector<int>& score, int curr) {

        if (idx == words.size()) {
            ans = max(ans, curr);
            return;
        }

        // Don't take current word
        dfs(idx + 1, words, m, score, curr);

        // Take current word if possible
        int val = solve(words[idx], m, score);

        if (val != -1) {
            for (auto x : words[idx]) {
                m[x]--;
            }

            dfs(idx + 1, words, m, score, curr + val);
        }
    }

    int maxScoreWords(vector<string>& words,
                      vector<char>& letters,
                      vector<int>& score) {

        ans = 0;

        map<char,int> m;

        for (auto x : letters) m[x]++;

        dfs(0, words, m, score, 0);

        return ans;
    }
};
