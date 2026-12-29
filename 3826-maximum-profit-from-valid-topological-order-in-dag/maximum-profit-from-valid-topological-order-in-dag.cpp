class Solution {
public:
    vector<int> pre, score;
    vector<long long> dp;

    long long solve(int mask, int pos, int n, int total) {
        if (mask == total - 1)
            return 0;

        if (dp[mask] != -1) {
            return dp[mask];
        }

        long long ans = 0;

        for (int i = 0; i < n; i++) {
            int bit = 1 << i;

            if (mask & bit) {
                continue;
            }
            if ((pre[i] & mask) != pre[i]) {
                continue;
            }

            int newMask = mask | bit;
            long long profit = 1LL * score[i] * pos + solve(newMask, pos + 1, n, total);
            ans = max(ans, profit);
        }
        return dp[mask] = ans;
    }

    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& s) {
        pre.assign(n, 0);
        score = s;
        for (auto& e : edges) {
            pre[e[1]] |= (1 << e[0]);
        }

        int total = 1 << n;
        dp.assign(total, -1);
        return solve(0, 1, n, total);
    }
};