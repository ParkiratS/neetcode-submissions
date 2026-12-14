class Solution {
public:
    int numDecodings(string s) {
        vector<int> dp(s.size(), 0);
        decode(dp, s, 0);
        return dp.back();

        
    }

    bool isValid(string& s, int index){
        if(s[index-1] == '1')
            return true;
        else if(s[index-1] == '2')
            return ((s[index] - '0') >=0 && (s[index] - '0') <= 6);
        return false;
    }

    void decode(vector<int>& dp, string& s, int index){
        if(index == s.size())
            return;
        if(index == 0){
            dp[0] = (s[index] != '0');
        }
        
        else if(index == 1){
            dp[1] = dp[index-1]*(s[index] != '0') + isValid(s, index);
        }
        
        else{
            dp[index] = dp[index-1] * (s[index] != '0');
            if(isValid(s,index))
                dp[index]+=dp[index-2];
        }

        decode(dp, s, index+1);
    }

    
};
