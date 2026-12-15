class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int right = accumulate(weights.begin(), weights.end(), 0);
        int left = 0;
        int ans = right;


        while(left <= right){
            int middle = left + (right-left)/2;
            int d = 0, curr = 0;

            for(int num:weights){
                if(num > middle){
                    curr = 0;
                    d = INT_MAX;
                    break;
                }
                if(curr + num > middle){
                    d++;
                    curr = num;
                }
                else
                    curr+=num;
            }

            if(curr > 0)
                d++;
            
            if(d > days)
                left = middle+1;
            else{
                right = middle-1;
                ans = min(ans, middle);
            }
        }

        return ans;
        
    }
};
