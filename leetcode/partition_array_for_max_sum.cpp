class Solution {
public:
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n = arr.size();
        vector<int> dp(n+1, 0);

        for(int i = n-1; i >= 0; i--){
            int curr_max = 0;

            for(int j = i; j < n && j < i+k; j++){
                curr_max = max(curr_max, arr[j]);
                dp[i] = max(dp[i], (j-i+1)*curr_max + dp[j+1]);
            }
        }

        return dp[0];
    }
};
