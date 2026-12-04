class Solution {
public:
    int strStr(string haystack, string needle) {
        int ans = -1;
        int n = haystack.size();
        int m = needle.size();

        if(m==0)
        return 0;

        for(int i=0; i<=n-m; i++)
        {
            int k = i;
            if(haystack[k] == needle[0])
            {
                k++;
                int j=1;

                if(j==m)
                return i;

                while(k<n && j<m && haystack[k] == needle[j])
                {
                    k++;
                    j++;

                    if(j==m)
                    {
                        return i;
                    }
                }
            }
        }
        return ans;
    }
};