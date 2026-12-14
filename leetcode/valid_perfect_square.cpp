class Solution {
public:
    bool isPerfectSquare(int num) {

        int left = 1, right = num;

        while(left<=right){
            int middle = left + (right-left)/2;
            long long square = 1LL * middle * middle;
            if(square == num)
                return true;
            else if(square <= num)
                left = middle+1;
            else
                right = middle-1;
        }
        
        return false;
    }
};
