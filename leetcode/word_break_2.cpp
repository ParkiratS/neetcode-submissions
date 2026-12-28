class Solution {
public:

    using DP = vector<vector<string>>;

    vector<string> wordBreak(string s, vector<string>& wordDict) {
        DP dp(s.size()+1, vector<string>());
        unordered_set<string> words;
        words.insert(wordDict.begin(), wordDict.end());
        vector<bool> visited(s.size()+1, false);

        traverse(dp, visited, words, s, 0);
        return dp[0];
        
    }

    bool traverse(DP& dp, vector<bool>& visited, unordered_set<string>& words, string& s, int left){
        if(left == s.size()){
            dp[left] = {""};
            return true;
        }

        
        if(dp[left].size() > 0)
            return true;
        
        if(visited[left])
            return false;
        
        string curr = "";
        visited[left] = true;

        for(int i{left}; i<s.size(); i++){
            curr+=s[i];
            if(words.find(curr) != words.end()){
                if(traverse(dp, visited, words, s, i+1)){
                    for(const string& str:dp[i+1])
                        dp[left].push_back(str.empty() ? curr: curr + ' ' + str);
                }
            }
        }

        return dp[left].size() > 0;

    }
};
