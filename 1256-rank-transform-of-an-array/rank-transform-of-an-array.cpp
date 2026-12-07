class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        int n = arr.size();
        vector <int> sorted = arr;
        vector <int> ans;

        sort(sorted.begin(), sorted.end()); //sorting the enitre array

        //removing all the duplicates and shrinking it
        sorted.erase(unique(sorted.begin(), sorted.end()), sorted.end());

        for(int x: arr)
        {
            int idx = lower_bound(sorted.begin(), sorted.end(), x) - sorted.begin();
            ans.push_back(idx+1);
        }

        return ans;
    }
};