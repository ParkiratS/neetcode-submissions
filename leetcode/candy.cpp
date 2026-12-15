class Solution {
public:
    int candy(vector<int>& ratings) {
        vector<int> left(ratings.size(), 0);
        vector<int> right(ratings.size(), 0);
        int ans = 0;

        for(int i{1}; i<ratings.size(); i++){
            if(ratings[i] > ratings[i-1])
                left[i] = left[i-1]+1;
            
            if(ratings[ratings.size()-i] < ratings[ratings.size()-i-1])
                right[ratings.size()-i-1] = right[ratings.size()-i] + 1;
        }

        for(int i{0}; i<ratings.size(); i++){
            ans+=max(left[i],right[i]) + 1;
        }

        return ans;


        
    }
};
