class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int left = 0, right = nums.size()-1;

        while(left <= right){
            int middle = left + (right-left)/2;
            bool flag = false;
            bool flag_right = flag || (middle + 1 < nums.size() && nums[middle+1] == nums[middle]);
            bool flag_left = flag || (middle - 1 >= 0 && nums[middle-1] == nums[middle]);

            if(!(flag_left || flag_right))
                return nums[middle];

            if(middle % 2 == 0){
                if(flag_right)
                    left = middle+2;
                else
                    right = middle-2;
            }
            else{
                if(flag_right)
                    right = middle-1;
                else
                    left = middle+1;
            }
        }

        return -1;
        
    }
};
