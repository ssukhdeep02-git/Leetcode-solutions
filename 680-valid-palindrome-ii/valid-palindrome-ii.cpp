class Solution {
    bool check(string& s, int i, int j)
    {
        while(i<j)
        {
            if(tolower(s[i]) != tolower(s[j]))
            {
                return false;
            }
            i++;
            j--; 
        }

        return true;
    }
public:
    bool validPalindrome(string s) {
        if(s.empty())
        return 1;

        int i=0, cnt = 0, j=s.length()-1;

        while(i<j)
        {
            if(tolower(s[i]) != tolower(s[j]))
            {
                return check(s, i+1, j) || check(s, i, j-1);
                //sending the string with one deleted char from either side
            }
            i++;
            j--;
        }
        return true;
    }
};