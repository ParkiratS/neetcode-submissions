class Solution {
public:
    int arrangeCoins(int n) {

        return (sqrt(1 + 8LL*n) - 1) / 2;

        
    }
    /**
    1:1
    2:3
    3:6
    4:10
    5:15
    6:21
    7:28
    Using quadratic formula and sum of n consecutive numbers formula.
    */
};
