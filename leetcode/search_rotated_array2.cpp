class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int left = 0, right = nums.size()-1;

        while(left <= right){
            int middle = left + (right-left)/2;

            if(nums[middle] == target)
                return true;
            
            if(nums[middle] == nums[left]){
                left++;
                continue;
            }

            if(nums[middle] > target){
                if(nums[middle] >= nums[left]){
                    if(target >= nums[left])
                        right = middle-1;
                    else
                        left = middle+1;
                }
                else{
                    right = middle-1;
                }

            }
            
            else{
                if(nums[middle] < nums[left]){
                    if(target >= nums[left])
                        right = middle-1;
                    else
                        left = middle+1;
                }
                else{
                    left = middle+1;
                }
            }

        }

        return false;
        
    }
};
