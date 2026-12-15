class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n_rooms = rooms.size();
        queue<int> q;
        vector<bool> seen(n_rooms, false);
        q.push(0);

        while(!q.empty()){
            int temp = q.front();
            q.pop();
            if(seen[temp])
                continue;

            n_rooms--;
            seen[temp] = true;

            if(n_rooms == 0)
                return true;

            for(int room:rooms[temp])
                q.push(room);


        }

        return false;
        
    }
};
