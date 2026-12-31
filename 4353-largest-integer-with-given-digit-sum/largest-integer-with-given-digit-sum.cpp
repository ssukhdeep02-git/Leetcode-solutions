class Solution {
public:
    int largestInteger(int n, int s) {
        int res = 0;

        for(int i=0; i<n; i++)
        {
            int d = min(9, s); //the largest digit we can put is always 9, either 9 or rem sum
            res = res*10 + d;

            s -= d;
        }

        if(s == 0) return res;
        return -1;
    }
};