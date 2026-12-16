class Solution {
public:
    int calculateMinimumHP(vector<vector<int>>& dungeon) {
        int rows = dungeon.size();
        int cols = dungeon[0].size();
        vector<vector<int>> costs(dungeon.size(), vector<int>(dungeon[0].size(), INT_MAX));

        costs[rows-1][cols-1] = max(1, 1 - dungeon[rows-1][cols-1]);
        
        

        for(int r = rows-1; r >= 0; r--){
            for(int c = cols-1; c >= 0; c--){
                if(r > 0)
                    costs[r-1][c] = min(costs[r-1][c], max(1, costs[r][c] - dungeon[r-1][c]));

                if(c > 0)
                    costs[r][c-1] = min(costs[r][c-1], max(1, costs[r][c] - dungeon[r][c-1]));
            }
        }

        return costs[0][0];
        
    }
    /**
    Keep in mind that when questions ask for optimal starting value, you typically need to do dp in reverse because going in reverse order will tell you how much of whatever you will need.
    */
};
