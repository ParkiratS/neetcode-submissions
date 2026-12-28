class Solution {
public:

    struct P{
        int begin;
        int end;
        int profit;

        P(int b, int e, int p):begin(b), end(e), profit(p){}
    };

    int jobScheduling(vector<int>& startTime, vector<int>& endTime, vector<int>& profit) {
        set<int> times(startTime.begin(), startTime.end());
        times.insert(endTime.begin(), endTime.end());

        unordered_map<int, int> compressed;
        int index = 0;

        for(int t : times)
            compressed[t] = index++;

        int end = times.size() - 1;

        unordered_map<int, vector<P>> map;
        vector<int> dp(end+1, 0);

        for(int i{0}; i<startTime.size(); i++){
            int start = compressed[startTime[i]];
            int finish = compressed[endTime[i]];

            map[start].emplace_back(start, finish, profit[i]);
        }

        for(int i{end-1}; i>=0; i--){
            dp[i] = dp[i+1];

            if(map.find(i) == map.end())
                continue;
            
            for(const auto& pair:map[i])
                dp[i] = max(dp[pair.end]+pair.profit, dp[i]);
        }

        return dp[0];

        
    }
};
