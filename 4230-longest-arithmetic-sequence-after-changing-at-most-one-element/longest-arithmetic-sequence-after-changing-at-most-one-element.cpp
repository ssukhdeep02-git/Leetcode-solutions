class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector <int> f(n), g(n); //prefix and suffix tracking the lenght
        //of the longest ap on either side, f for prefix and g for suffix

        f[0] = 1, f[1] = 2;
        for(int i=2; i<n; i++)
        {
            if(nums[i] - nums[i-1] == nums[i-1] - nums[i-2])
                f[i] = f[i-1] + 1; //increase the ap length by 1
            else 
                f[i] = 2; //longest ap will always be 2
        }

        g[n-1] = 1, g[n-2] = 2;
        for(int i=n-3; i>=0; i--)
        {
            if(nums[i+2] - nums[i+1] == nums[i+1] - nums[i])
                g[i] = g[i+1] + 1; //increase the ap length by 1
            else 
                g[i] = 2; //longest ap will always be 2
        }

        int ans = *max_element(f.begin(), f.end()); //currrent max length without replacement
    
        for(int i=0; i<n; i++)
        {
            //computing the answers after one replacement if we
            //replace the last element out of three
            if(i>=1)
                ans = max(ans, f[i-1] +1);
            
            if(i<=n-2) //replacement is at the beginning
                ans = max(ans, g[i+1] +1);
            
            if(i>=1 && i<=n-2 && (nums[i+1] + nums[i-1]) % 2 == 0)//can only add integers
            {
                int d = (nums[i+1] - nums[i-1]) / 2;

                int l = (i>=2 && nums[i-1] - nums[i-2] == d) ? f[i-1] : 1;
                int r = (i+2 < n && nums[i+2] - nums[i+1] == d) ? g[i+1] : 1;

                ans = max(ans, l + 1 +r); 
            } 
        }
    
        return ans;
    }
};