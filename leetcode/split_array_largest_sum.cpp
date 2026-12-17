class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        vector<vector<int>> dp(k+1, (vector<int>(nums.size(), -1)));
        return traverse(dp, nums, k, 0, 0);

        
    }

    int traverse(vector<vector<int>>& dp, vector<int>& nums, int& k, int index, int sections){
        if(index == nums.size())
            return sections == k ? 0 : INT_MAX;

        if(sections == k)
            return INT_MAX;
        
        if(dp[sections][index] != -1)
            return dp[sections][index];

        int ans = INT_MAX, curr_sum = 0;
        
        for(int i{index}; i<nums.size(); i++){
            curr_sum += nums[i];

            int temp1 = max(curr_sum, traverse(dp, nums, k, i+1, sections+1));
            ans = min(temp1, ans);
        }

        return dp[sections][index] = ans;
    }
};
