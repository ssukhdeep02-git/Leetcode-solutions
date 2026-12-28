class Solution {
public:
    int minLights(vector<int>& lights) {
        //using difference array technique

        int n = lights.size();
        vector <int> diff(n,0);

        //apply range updates using the lights array

        for(int i=0; i<n; i++)
        {
            if(lights[i] > 0) //lamp present apply range where light is available from lamp
            {
                int left = max(0, i - lights[i]);
                int right = min(n-1, i + lights[i]);

                diff[left] += 1;

                if(right + 1 < n)
                    diff[right + 1] = -1;

            }
        }
        //diff array is ready

        int cummulativeSum = 0;
        int cnt = 0;

        for(int i=0; i<n; i++){
            cummulativeSum += diff[i];

            if(cummulativeSum == 0) //that position can't be illuminated
            {
                cnt += 1; 
                cummulativeSum += 1;

                //carry cummulative sum +1 because additional bulb will illuminate that pos

                int r = min(n-1, i+2);

                if(r+1 < n){
                diff[r+1] -= 1;
                }
            }
        }

        return cnt;
    }
};