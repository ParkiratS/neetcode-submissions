class Solution {
public:
    struct Spot{
        int r;
        int c;
        int step;

        Spot(int r1, int c1, int step1):r(r1), c(c1), step(step1){}
    };

    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        queue<Spot> q;
        if(!grid[0][0]){
            q.push(Spot(0,0,1));
        }
        else
            return -1;

        while(!q.empty()){
            Spot temp = q.front();
            q.pop();

            if(temp.r < 0 || temp.r >= grid.size() || temp.c < 0 || temp.c >= grid[temp.r].size())
                continue;
            
            if(!grid[temp.r][temp.c]){
                if(temp.r == grid.size()-1 && temp.c == grid[temp.r].size()-1)
                    return temp.step;

                grid[temp.r][temp.c] = 1;
                
                q.push(Spot(temp.r-1, temp.c-1, temp.step+1));
                q.push(Spot(temp.r-1, temp.c, temp.step+1));
                q.push(Spot(temp.r-1, temp.c+1, temp.step+1));

                q.push(Spot(temp.r, temp.c-1, temp.step+1));
                q.push(Spot(temp.r, temp.c+1, temp.step+1));
                
                q.push(Spot(temp.r+1, temp.c-1, temp.step+1));
                q.push(Spot(temp.r+1, temp.c, temp.step+1));
                q.push(Spot(temp.r+1, temp.c+1, temp.step+1));
            }
        }

        return -1;
        
    }
};
