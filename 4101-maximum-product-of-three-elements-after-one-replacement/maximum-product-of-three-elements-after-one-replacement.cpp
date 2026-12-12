class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int l1 = 0, l2 = 0;
        //l1 - largest, l2 - second largest

        for(auto x: nums)
        {
            int v = abs(x);

            if(v>l1)
            {
                l2 = l1;
                l1 = v;
            }
            else if(v>l2)
            {
                l2 = v;
            }
        }

        return 100000LL * l1 * l2;
    }
};