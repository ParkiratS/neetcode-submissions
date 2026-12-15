class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int starting_color = image[sr][sc];
        queue<pair<int, int>> q;

        if(starting_color == color)
            return image;

        q.push({sr, sc});

        while(!q.empty()){
            pair<int, int> temp = q.front();
            q.pop();

            if(temp.first < 0 || temp.first >= image.size())
                continue;
            if(temp.second < 0 || temp.second >= image[temp.first].size())
                continue;

            if(image[temp.first][temp.second] != starting_color)
                continue;

            image[temp.first][temp.second] = color;
            q.push({temp.first-1, temp.second});
            q.push({temp.first+1, temp.second});
            q.push({temp.first, temp.second-1});
            q.push({temp.first, temp.second+1});
        }

        return image;
        
    }
};
