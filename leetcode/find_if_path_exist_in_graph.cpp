class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        unordered_map<int, vector<int>> map;
        vector<bool> seen(n, false);
        queue<int> q;


        for(const auto& e:edges){
            if(map.find(e[0]) == map.end())
                map[e[0]] = {};
            if(map.find(e[1]) == map.end())
                map[e[1]] = {};
            
            map[e[0]].push_back(e[1]);
            map[e[1]].push_back(e[0]);
        }

        q.push(source);

        while(!q.empty()){
            int temp = q.front();
            q.pop();

            if(temp == destination)
                return true;

            if(seen[temp])
                continue;

            seen[temp] = true;

            for(int e:map[temp])
                q.push(e);
        }

        return false;


        

        
    }
};
