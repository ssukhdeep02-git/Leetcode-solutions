class Solution {
    void dfs(int i, vector <vector <int>> &adj, vector <bool> &visited, int &v, int &e)
    {
        visited[i] = true;

        v++; //increase the vertices count
        e += adj[i].size(); //increase edges count for all its neighbours in the adj list

        for(int &nbr: adj[i])
        {
            if(!visited[nbr])
            {
                dfs(nbr, adj, visited, v, e);
            }
        }
    }
public:
    int countCompleteComponents(int n, vector<vector<int>>& edges) {
        //build adjacency list
        vector <vector <int>> adj(n);
        int res = 0;

        for(auto &edge: edges)
        { 
            int u = edge[0];
            int v = edge[1];
            //build adjacency list
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector <bool> visited(n,false);

        for(int i=0; i<n; i++)
        {
            if(!visited[i])
            {
                int v = 0;
                int e = 0; //count vertices and edges on every dfs traversal for a connected component
                dfs(i, adj, visited, v, e);

                //v(v-1)/2 == e/2; //2 cancelled on both sides
                if(v * (v-1) == e) //divide edges by 2 because undirected graph, edges
                //were counted twice
                {
                    res += 1;
                }
            }
        }

        return res;
    }
};