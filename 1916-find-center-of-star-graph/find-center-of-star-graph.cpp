class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int u = edges[0][0];
        int v = edges[0][1];

        //in the star graph, first two edges must have a node in common

        if(u == edges[1][0] || u == edges[1][1]) 
        return u;

        return v;
    }
};