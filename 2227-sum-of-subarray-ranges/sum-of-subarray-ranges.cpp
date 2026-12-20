class Solution {
private:
    vector<int> findNextSmaller(vector<int> &arr, int n)
    {
        vector<int> nse(n);
        stack<int> st;

        for(int i = n - 1; i >= 0; i--)
        {
            while(!st.empty() && arr[st.top()] >= arr[i])
                st.pop();

            nse[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        return nse;
    }

    vector<int> findPrevSmaller(vector<int> &arr, int n)
    {
        vector<int> psee(n);
        stack<int> st;

        for(int i = 0; i < n; i++)
        {
            while(!st.empty() && arr[st.top()] > arr[i])
                st.pop();

            psee[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        return psee;
    }

    
    vector<int> findNextGreater(vector<int> &arr, int n)
    {
        vector<int> nge(n);
        stack<int> st;

        for(int i = n - 1; i >= 0; i--)
        {
            while(!st.empty() && arr[st.top()] <= arr[i])
                st.pop();

            nge[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        return nge;
    }

    vector<int> findPrevGreater(vector<int> &arr, int n)
    {
        vector<int> pgee(n);
        stack<int> st;

        for(int i = 0; i < n; i++)
        {
            while(!st.empty() && arr[st.top()] < arr[i])
                st.pop();

            pgee[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        return pgee;
    }

public:
    long long subArrayRanges(vector<int>& arr) {
        int n = arr.size();
        //approach find sum of subarray maximums and minimums, their difference is the sum 
        //sum of ranges = (largest - smallest) + (largest ..n - smallest ..n)
        // 🔹 sum of subarray minimums
        vector<int> nse = findNextSmaller(arr, n);
        vector<int> psee = findPrevSmaller(arr, n);

        long long minSum = 0;

        for(int i = 0; i < n; i++)
        {
            long long left = i - psee[i];
            long long right = nse[i] - i;

            minSum += left * right * 1LL * arr[i];
        }

        // 🔹 Sum of subarray maximums (same logic)
        vector<int> nge = findNextGreater(arr, n);
        vector<int> pgee = findPrevGreater(arr, n);

        long long maxSum = 0;

        for(int i = 0; i < n; i++)
        {
            long long left = i - pgee[i];
            long long right = nge[i] - i;

            maxSum += left * right * 1LL * arr[i];
        }

        //FINAL ANSWER
        return maxSum - minSum;
    }
};