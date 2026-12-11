class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();

        int i=0, j=0;

        for(char c: t)
        {
            if(s[i] == c) i++;
            i = max(i, j+1);

            if(s[j] == c) j++;

            if(i == n || j == n) return true;
        }
        //no matched subsequence even after one replacement
        return false;
    }
};