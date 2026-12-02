class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size())
        return false; ///size should be identical is case for it to be anagram


        unordered_map <char, int> mpp;

        for(auto it: s)
        {
            mpp[it]++;
        }

        for(auto it: t)
        {
            mpp[it]--;

            if(mpp[it]<0)
            return false;
        }

        return true;
    }
};