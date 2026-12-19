class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        stack<int> neg_stack;
        queue<int> pos_queue;
        vector<int> ans(nums.size());

        for(int n:nums){
            if(n<0)
                neg_stack.push(n*n);
            else
                pos_queue.push(n*n);
        }
        
        int index = 0;
        while(!neg_stack.empty() || !pos_queue.empty()){
            if(neg_stack.empty()){
                ans[index] = pos_queue.front();
                pos_queue.pop();
            }
            else if(pos_queue.empty()){
                ans[index] = neg_stack.top();
                neg_stack.pop();
            }
            else{
                if(pos_queue.front() < neg_stack.top()){
                    ans[index] = pos_queue.front();
                    pos_queue.pop();
                }
                else{
                    ans[index] = neg_stack.top();
                    neg_stack.pop();
                }
            }
            index++;
        }

        return ans;
        
    }
};
