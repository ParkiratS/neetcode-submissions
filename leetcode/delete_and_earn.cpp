class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {

        sort(nums.begin(), nums.end());
        unordered_map<int, int> value_map;
        vector<int> filtered_nums;

        for(int num:nums){
            if(value_map.find(num) == value_map.end()){
                value_map[num] = 0;
                filtered_nums.push_back(num);
            }
            value_map[num]+=num;
        }

        vector<int> dp(filtered_nums.size(),0);

        for(int i{0}; i<filtered_nums.size(); i++){
            int temp = filtered_nums[i];
            if(i == 0)
                dp[0] = value_map[temp];
            else{
                if(filtered_nums[i-1]+1 == filtered_nums[i]){
                    if(i == 1)
                        dp[i] = max(dp[i-1] ,value_map[temp]);
                    else
                        dp[i] = max(dp[i-1], dp[i-2]+value_map[temp]);
                }
                else
                    dp[i] = dp[i-1] + value_map[temp];
            }
        }

        return dp.back();
        
    }
 };
