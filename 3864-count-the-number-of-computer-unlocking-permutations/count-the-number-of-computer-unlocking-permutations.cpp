class Solution {
public:
    int countPermutations(vector<int>& complexity) {
    //if complexity of any comp is less than comp[0] then it is impossible to unlock
    int n = complexity.size();
    long long ans = 1;
    int mod = 1e9 + 7;
    //basically we need possibilities like recursion so we will fill all the places
    //except place 1 with all the possibilities
    //exploring possibilities
    //total different paths wil be 1*2*3*...n-1
    
    for(int i=1; i<n; i++){   
        if(complexity[i] <= complexity[0])
        return 0;

        ans = (ans * i) % mod;
        }

    return ans;
    }
};