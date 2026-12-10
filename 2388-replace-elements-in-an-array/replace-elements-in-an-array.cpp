class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();

        //build hashmap with mpp[value] = index
        unordered_map <int,int> mpp;

        for(int i=0; i<n; i++)
        {
            mpp[nums[i]] = i;
        }

        //replace it with operations
        for(auto &op: operations)
        {
            int a = op[0];
            int b = op[1];

            int idx = mpp[a];
            nums[idx] = b;
            mpp.erase(a); //a doesn't stay at the idx so erasing it from mpp

            mpp[b] = idx;
        }

        return nums;
    }
};