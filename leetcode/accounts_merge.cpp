class Solution {
public:
    int findRoot(vector<int>& user_map, int i){
        if(user_map[i] != i)
            user_map[i] = findRoot(user_map, user_map[i]);

        return user_map[i];
    }

    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        unordered_map<string, int> email_map;
        vector<int> user_map(accounts.size());
        vector<vector<string>> ans;

        for(int i{}; i<accounts.size(); i++){
            user_map[i] = i;

            for(int j{1}; j<accounts[i].size(); j++){
                string email = accounts[i][j];

                if(email_map.find(email) != email_map.end()){
                    int root1 = findRoot(user_map, i);
                    int root2 = findRoot(user_map, email_map[email]);

                    user_map[root1] = root2;
                }
                else
                    email_map[email] = i;
            }
        }

        unordered_map<int, vector<string>> grouped;

        for(const auto& p : email_map){
            int root = findRoot(user_map, p.second);
            grouped[root].push_back(p.first);
        }

        for(auto& [root, emails] : grouped){
            sort(emails.begin(), emails.end());
            ans.push_back({accounts[root][0]});
            ans.back().insert(ans.back().end(), emails.begin(), emails.end());
        }

        return ans;
    }
};
