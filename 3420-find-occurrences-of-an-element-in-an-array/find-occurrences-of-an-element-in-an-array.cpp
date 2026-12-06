class Solution {
public:
    vector<int> occurrencesOfElement(vector<int>& nums, vector<int>& queries, int x) {
        int cnt = 0;
        int n = queries.size();
        vector <int> pos;
        
        for(int i=0; i<nums.size(); i++)
        {
            if(nums[i] == x)
                pos.push_back(i);
        }

        vector <int> ans(n);
        
        for(int i=0; i<n; i++)
        {
            if(queries[i] <= pos.size())
            {
                ans[i] = pos[queries[i] - 1];
            }
            else
                ans[i] = -1;
        }

        return ans;
    }
};