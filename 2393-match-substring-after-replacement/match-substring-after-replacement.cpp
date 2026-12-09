class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool ok[128][128] = {};

        for (auto& mp : mappings)
            ok[mp[0]][mp[1]] = true;        //char can be changed and matched

        int n = s.size(), m = sub.size();

        for (int i = 0; i + m <= n; i++) {
            bool match = true;

            for (int j = 0; j < m; j++) {
                char a = sub[j], b = s[i + j];
                if (a != b && !ok[a][b]) {  // neither same nor allowed swap
                    match = false;
                    break;
                }
            }

            if (match) return true;
        }
        return false;
    }
};