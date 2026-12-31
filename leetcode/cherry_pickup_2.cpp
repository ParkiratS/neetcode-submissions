class Solution {
public:

    using DP = vector<vector<vector<int>>>;

    int cherryPickup(vector<vector<int>>& grid) {
        int rows = grid.size(), cols = grid[0].size();
        DP dp(rows, vector<vector<int>>(cols, vector<int>(cols, -1)));
        dp[0][0][cols-1] = grid[0][0] + grid[0].back();
        int ans = dp[0][0][cols-1], r{};

        while(r < grid.size()){
            for(int c1{}; c1<grid[r].size(); c1++){
                for(int c2{}; c2<grid[r].size(); c2++){
                    if(r==0)
                        continue;
                    
                    int curr = c1 == c2 ? grid[r][c1] : grid[r][c1] + grid[r][c2];
                    int temp = -1;
                    for(int i = -1; i <= 1; i++){
                        for(int j = -1; j <= 1; j++){
                            int temp1 = (c1+i < cols && c1+i>=0 && c2+j < cols && c2+j>=0) ? dp[r-1][c1+i][c2+j] : -1;
                            temp = max(temp, temp1);
                        }
                    }
                    //Important to ensure we don't go down impossible paths (this happens when we set to 0)
                    if(temp == -1)
                        continue;

                    dp[r][c1][c2] = temp + curr;
                    ans = max(ans, dp[r][c1][c2]);
                }
            }
            r++;
        }

        return ans;
        
    }
};
