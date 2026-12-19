class Solution {
public:
    int uniquePathsIII(vector<vector<int>>& grid) {
        vector<vector<bool>> dp(grid.size(), vector<bool>(grid[0].size(), false));
        int r = 0, c = 0;
        int required = 0;

        for(int i = 0; i < grid.size(); i++){
            auto it = find(grid[i].begin(), grid[i].end(), 1);
            required += count(grid[i].begin(), grid[i].end(), 0);

            if(it != grid[i].end()){
                r = i;
                c = distance(grid[i].begin(), it);
            }
        }

        return traverse(grid, dp, required, 0, r, c);
    }
        

    int traverse(vector<vector<int>>& grid, vector<vector<bool>>& dp, int& req, int walked, int r, int c){
        if(r >= grid.size() || r<0 || c >= grid[0].size() || c<0)
            return 0;
        
        if(dp[r][c])
            return 0;
        
        if(grid[r][c] == -1)
            return 0;
        
        if(grid[r][c] == 2 && walked != req)
            return 0;

        else if(grid[r][c] == 2)
            return 1;
        

        
        dp[r][c] = true;
        walked += 1*(grid[r][c] == 0);
        int temp = traverse(grid, dp, req, walked, r+1, c) + traverse(grid, dp, req, walked, r-1, c) + traverse(grid, dp, req, walked, r, c+1) + traverse(grid, dp, req, walked, r, c-1);

        walked -= 1*(grid[r][c] == 0);
        dp[r][c] = false;
        return temp;
    }
};
