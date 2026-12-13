class Solution {
private:
    void shift(char a, char &b)
    {
        b = b + (a - '0');
    }
public:
    string replaceDigits(string s) {
        for(int i=1; i<s.size(); i+=2)
        {
            shift(s[i-1], s[i]);
        }

        return s;
    }
};