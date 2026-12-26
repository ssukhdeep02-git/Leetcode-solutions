class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector <int> stateOfBulbs(101, 0);
        vector <int> ans;

        for(auto it: bulbs)
        stateOfBulbs[it] ^= 1;
        
        for(int i=1; i<=100; i++)
        {
            if(stateOfBulbs[i])
            ans.push_back(i);
        }

        
        return ans;
    }
};