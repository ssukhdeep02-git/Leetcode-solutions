class Solution {
public:
    bool isPalindrome(string s) {
        if(s.empty())
        return 1;

        int i=0, j=s.length()-1;

        while(i<j)
        {
            while(i<j && !isalnum(s[i]))
            {
                i++;
            }
            while(i<j && !isalnum(s[j]))
            {
                j--;
            }

            if(tolower(s[i]) != tolower(s[j]))
            {
                return false;
            }
            else
            {
                i++;
                j--;
            }
        }

        return true;

    }
};