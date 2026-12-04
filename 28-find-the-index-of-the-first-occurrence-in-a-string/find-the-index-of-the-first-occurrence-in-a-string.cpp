class Solution {
public:
    int strStr(string haystack, string needle) {
        int ans = -1;
        int n = haystack.size();
        int m = needle.size();

        if(m==0)
        return 0;

        for(int i=0; i<n; i++)
        {
            for(int j=0; j<m; j++)
            {
                if(needle[j] != haystack[i+j])
                {
                    break;
                }
                
                if(j==m-1)
                return i;
            }
        }
        return -1;
    }
};