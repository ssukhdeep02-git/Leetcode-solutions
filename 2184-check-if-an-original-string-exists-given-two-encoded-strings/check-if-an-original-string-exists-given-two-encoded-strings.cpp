class Solution {
    bool visited[41][41][2000];

    bool dfs(const string& s1, const string& s2, int i, int j, int diff) {
        if (i == s1.size() && j == s2.size()) return diff == 0;
        if (visited[i][j][diff + 1000]) return false;

        visited[i][j][diff + 1000] = true;

        if (i < s1.size() && isdigit(s1[i])) {
            int val = 0;
            for (int p = i; p < s1.size() && isdigit(s1[p]); ++p) {
                val = val * 10 + (s1[p] - '0');
                if (dfs(s1, s2, p + 1, j, diff + val)) return true;
            }
        } else if (j < s2.size() && isdigit(s2[j])) {
            int val = 0;
            for (int p = j; p < s2.size() && isdigit(s2[p]); ++p) {
                val = val * 10 + (s2[p] - '0');
                if (dfs(s1, s2, i, p + 1, diff - val)) return true;
            }
        } else if (diff > 0 && j < s2.size()) {
            if (dfs(s1, s2, i, j + 1, diff - 1)) return true;
        } else if (diff < 0 && i < s1.size()) {
            if (dfs(s1, s2, i + 1, j, diff + 1)) return true;
        } else if (diff == 0 && i < s1.size() && j < s2.size() && s1[i] == s2[j]) {
            if (dfs(s1, s2, i + 1, j + 1, 0)) return true;
        }

        return false;
    }

public:
    bool possiblyEquals(string s1, string s2) {
        memset(visited, 0, sizeof(visited));
        return dfs(s1, s2, 0, 0, 0);
    }
}; 