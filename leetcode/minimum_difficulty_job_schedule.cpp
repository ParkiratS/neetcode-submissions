class Solution {
public:
    int minDifficulty(vector<int>& jobDifficulty, int d) {
        if(d > jobDifficulty.size())
            return -1;

        vector<vector<int>> dp(d+1, vector<int>(jobDifficulty.size(), -1));
        return traverse(jobDifficulty, dp, d, 0, 1);
        
    }

    int traverse(vector<int>& jobDifficulty, vector<vector<int>>& dp, int& d, int index, int day){
        if(day == d)
            return *max_element(jobDifficulty.begin()+index, jobDifficulty.end());
        
        if(dp[day][index] != -1)
            return dp[day][index];

        int curr_max = -1;
        int temp = INT_MAX;x
        for(int i{index}; i<jobDifficulty.size()+day-d; i++){
            curr_max = max(jobDifficulty[i], curr_max);
            temp = min(temp, curr_max + traverse(jobDifficulty, dp, d, i+1, day+1));
        }

        return dp[day][index] = temp;
    }

    /**
    [6,1,5,4,3,2]
    */
};
