class Solution {
public:
    int minimumBuckets(string hamsters) {
        
        int n = hamsters.size();
        int cnt = 0;

        for(int i=0; i<n; i++)
        {
            if(hamsters[i] != 'H')
            {
                continue;
            }

            if(i>0 && hamsters[i-1] == 'B') //already fed through the left
                continue;
            
            else if(i+1<n && hamsters[i+1] == '.')
                {
                    hamsters[i+1] = 'B'; //fed on the right
                    cnt++;
                }
            
            else if(i>0 && hamsters[i-1] == '.'){
                hamsters[i-1] = 'B';
                cnt++; //fed on the left
            }
            
            else
                return -1;
        }
  
        return cnt;
    }
};