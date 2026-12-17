class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {

        vector<vector<int>> distance(grid.size(), vector<int>(grid[0].size(), INT_MAX));

        for(int r{0}; r<grid.size(); r++){
            for(int c{0}; c<grid[r].size(); c++){
                if(r == 0 && c == 0)
                    distance[r][c] = grid[r][c];
                else if(r == 0)
                    distance[r][c] = distance[r][c-1] + grid[r][c];
                else if(c == 0)
                    distance[r][c] = distance[r-1][c] + grid[r][c];
                else{
                    distance[r][c] = min(distance[r-1][c], distance[r][c-1]) + grid[r][c];
                }
            }
        }

        return distance[grid.size()-1][grid[0].size()-1];
        
    }
};
