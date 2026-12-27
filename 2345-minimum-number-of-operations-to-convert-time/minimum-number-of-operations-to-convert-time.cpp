class Solution {
    int stoi(string s, int i, int j)
    {
        return (s[i] - '0') * 10 + (s[j] - '0');
    }
public:
    int convertTime(string current, string correct) {
        
        int h1 = stoi(current, 0, 1);
        int h2 = stoi(correct, 0, 1);
        int m1 = stoi(current, 3, 4);
        int m2 = stoi(correct, 3, 4);

        int h = h2 - h1;

        if(h < 0)
        {
            h += 24;
        }

        int m = m2 - m1;

        if(m < 0)
        {
            m += 60;
            h--;
        }

        int cnt = h;

        while(m>=15)
        {
            m-=15;
            cnt++;
        }

        while(m>=5)
        {
            m-=5;
            cnt++;
        }

        while(m>=1)
        {
            m-=1;
            cnt++;
        }

        return cnt;


    }
};