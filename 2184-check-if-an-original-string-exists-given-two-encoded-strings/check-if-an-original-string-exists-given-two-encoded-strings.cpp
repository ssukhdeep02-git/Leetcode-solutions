class Solution {
    vector<int> memo;                       // -1 = not solved, 0 = false, 1 = true
    const int OFF = 1000, W = 2001;         // OFF shifts diff so it is never negative, W = number of diff slots

    // memo wrapper: look up the state, only call solve() if it hasn't been solved before
    bool dfs(const string& s1, const string& s2, int i, int j, int diff) {
        int m = s2.size();
        int& res = memo[(i * (m + 1) + j) * W + (diff + OFF)];  // slot for this (i, j, diff)
        if (res != -1) return res;                              // already solved, reuse it
        return res = solve(s1, s2, i, j, diff);                 // solve once, store, return
    }

    bool solve(const string& s1, const string& s2, int i, int j, int diff) {
        int n = s1.size(), m = s2.size(); 

        if (i == n && j == m) return diff == 0;
        //both s1 and s2 reach the end, return true if diff == 0

        if (i < n && isdigit(s1[i])) { //there's a number a s1[i]
            int num = 0;
            for (int k = i; k < n && isdigit(s1[k]); k++) {
                num = num * 10 + (s1[k] - '0');
                if (dfs(s1, s2, k + 1, j, diff + num)) return true; //consumed num characters in s1
            }
            return false;
        }

        if (j < m && isdigit(s2[j])) {
            int num = 0;
            for (int k = j; k < m && isdigit(s2[k]); k++) {
                num = num * 10 + (s2[k] - '0');
                if (dfs(s1, s2, i, k + 1, diff - num)) return true;
            }
            return false;
        }

        if (diff > 0) {  //s1 is ahead
            if (j == m) return false; 
            return dfs(s1, s2, i, j + 1, diff - 1);  //just move j and reduce diff by 1
        }
        if (diff < 0) { //s2 is ahead of s1
            if (i == n) return false; //if s1 reached the end we can't copmpare further
            return dfs(s1, s2, i + 1, j, diff + 1);
        }

        //we reach here that means diff = 0
        if (i == n || j == m) return false; //one string has ended
        if (s1[i] != s2[j]) return false; //both different letters, return false
        return dfs(s1, s2, i + 1, j + 1, 0);  //diff = 0, move forward and compare further
    }

public:
    bool possiblyEquals(string s1, string s2) {
        int n = s1.size(), m = s2.size();
        memo.assign((n + 1) * (m + 1) * W, -1);   // one slot per (i, j, diff), all "not solved"
        return dfs(s1, s2, 0, 0, 0);
    }
};