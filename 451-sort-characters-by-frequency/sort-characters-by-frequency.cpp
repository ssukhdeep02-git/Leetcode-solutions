class Solution {
public:
    string frequencySort(string s) {
        unordered_map <char, int> mpp;
        string ans = "";

        for(auto ch: s)
        mpp[ch]++; //mpp[a] = 1;

        vector <vector <char>> bucket(s.size()+1);

        for(auto it: mpp)
        {
            bucket[it.second].push_back(it.first); //bucket[freq] = char;
        }

        for(int i=s.size(); i>=0; i--)
        {
            for(auto it: bucket[i]) //iterating over same frequency elements and appending
            {
                ans.append(i, it); //appending it, i number of times according to frequency
            }
        }

        return ans;
    }
};