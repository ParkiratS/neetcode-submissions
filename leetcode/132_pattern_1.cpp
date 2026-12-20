class Solution {
public:
    bool find132pattern(vector<int>& nums) {
        if(nums.size() <= 2)
            return false;

        vector<int> small_before(nums.size(), -1);

        int curr = 0;
        for(int i{0}; i<nums.size(); i++){
            if(nums[i] < nums[curr])
                curr = i;

            if(nums[curr] < nums[i])
                small_before[i] = curr;
        }

        bool ans = false;
        d_c(nums, small_before, ans, 0, nums.size()-1);
        return ans;
    }

    vector<int> d_c(vector<int>& nums, vector<int>& small_before, bool& ans, int left, int right){

        if(left >= right) return {left};

        int mid = left + (right-left)/2;

        vector<int> lv = d_c(nums, small_before, ans, left, mid);
        vector<int> rv = d_c(nums, small_before, ans, mid+1, right);

        if(ans) return {};

        vector<int> out;
        int i = 0, j = 0;

        while(i < lv.size()){

            while(j < rv.size() && nums[rv[j]] < nums[lv[i]]){
                out.push_back(rv[j]);
                j++;
            }

            if(j > 0 && small_before[lv[i]] != -1){
                if(nums[small_before[lv[i]]] < nums[rv[j-1]]){
                    ans = true;
                    return {};
                }
            }

            out.push_back(lv[i]);
            i++;
        }

        while(j < rv.size()){
            out.push_back(rv[j]);
            j++;
        }

        return out;
    }
};

