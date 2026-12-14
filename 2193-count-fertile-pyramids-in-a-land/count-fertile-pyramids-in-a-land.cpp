class Solution {
    int countInversePyramids(vector <vector <int>> grid)
    {
        int rows = grid.size();
        int cols = grid[0].size();
        int result = 0;

        for(int i=1; i<rows; i++)
        {
            for(int j=1; j<cols-1; j++)
            {   
                //can grid[i][j] be the apex of the inverse pyramid
                if(grid[i][j] && grid[i-1][j]) //current cell and current up cell
                {
                    grid[i][j] = min(grid[i-1][j-1], grid[i-1][j+1]) + 1;
                    result += grid[i][j] - 1; //no of pyramids is always height - 1
                }
            }
        }

        return result;
    }
public:
    int countPyramids(vector<vector<int>>& grid) {
        int result = countInversePyramids(grid);

        reverse(grid.begin(), grid.end());

        result += countInversePyramids(grid);

        return result;
    }
};