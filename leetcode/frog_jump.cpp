class Solution {
public:
    bool canCross(vector<int>& stones) {
        vector<vector<bool>> dp(stones.size(), vector<bool>(stones.size()+1, false));
        unordered_map<int, int> location;

        for(int i{0}; i<stones.size(); i++)
            location[stones[i]] = i;

       dp[0][0] = true;

        for(int i{0}; i<stones.size(); i++){
            for(int j{0}; j<=i; j++){
                if(dp[i][j]){
                    if(j-1 > 0 && stones[i] + j-1 <= stones.back() && location.find(stones[i] + j-1) != location.end())
                        dp[location[stones[i] + j-1]][j-1] = true;
                    if(stones[i] + j <= stones.back() && location.find(stones[i] + j) != location.end())
                        dp[location[stones[i] + j]][j] = true;
                    if(stones[i] + j+1 <= stones.back() && location.find(stones[i] + j+1) != location.end())
                        dp[location[stones[i] + j+1]][j+1] = true;
                }

            }
        } 

        bool ans = false;

        for(bool b:dp.back()){
            ans = ans || b;
        }
            

        return ans;     
    }
};
