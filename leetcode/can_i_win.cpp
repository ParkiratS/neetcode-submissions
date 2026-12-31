class Solution {
public:
    bool canIWin(int maxChoosableInteger, int desiredTotal) {
        vector<bool> seen(21, false);
        unordered_map<vector<bool>, bool> memo;

        if(maxChoosableInteger * (maxChoosableInteger+1)/2 < desiredTotal)
            return false;

        return traverse(seen, memo, maxChoosableInteger, desiredTotal);
        
    }

    bool traverse(vector<bool>& seen, unordered_map<vector<bool>, bool>& memo, int n, int remaining){
        if(memo.find(seen) != memo.end())
            return memo[seen];

        for(int i = 1; i <= n; i++){
            if(seen[i]) continue;
            seen[i] = true;
            bool win = i >= remaining || !traverse(seen, memo, n, remaining-i);
            seen[i] = false;
            if(win)
                return memo[seen] = true;
        }

        return memo[seen] = false;
    }
};
