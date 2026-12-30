class Solution {
public:
    int largestIsland(vector<vector<int>>& grid) {
        int isl_number = 1;
        unordered_map<int, int> m;
        vector<vector<int>> mapping(grid.size(), vector<int>(grid.size(), 0));
        int ans = 0;

        for(int r{0}; r<grid.size(); r++){
            for(int c{0}; c<grid.size(); c++){
                if(grid[r][c] == 1){
                    int temp = traverse(grid, mapping, isl_number, r, c);
                    ans = max(ans, temp);
                    m[isl_number] = temp;
                    isl_number++;
                }
            }
        }

        for(int r{0}; r<grid.size(); r++){
            for(int c{0}; c<grid.size(); c++){
                if(grid[r][c] == 0){
                    unordered_set<int> s;
                    if(r>0 && m.find(mapping[r-1][c]) != m.end())
                        s.insert(mapping[r-1][c]);
                    
                    if(r<grid.size()-1 && m.find(mapping[r+1][c]) != m.end())
                        s.insert(mapping[r+1][c]);

                    if(c>0 && m.find(mapping[r][c-1]) != m.end())
                        s.insert(mapping[r][c-1]);
                    
                    if(c<grid.size()-1 && m.find(mapping[r][c+1]) != m.end())
                        s.insert(mapping[r][c+1]);

                    int temp = 0;

                    for(int i:s)
                        temp+=m[i];
                    
                    ans = max(ans, temp+1);
                }
            }
        }

        return ans;


    }

    int traverse(vector<vector<int>>& grid, vector<vector<int>>& mapping, int& num,  int r, int c){
        if(r<0 || c<0 || r>=grid.size() || c>=grid.size())
            return 0;

        if(grid[r][c] == -1 || !grid[r][c])
            return 0;

        grid[r][c] = -1;
        mapping[r][c] = num;
        return 1+traverse(grid, mapping, num, r+1, c)+traverse(grid, mapping, num, r-1, c)+traverse(grid, mapping, num, r, c+1)+traverse(grid, mapping, num, r, c-1);
        
    }
};
