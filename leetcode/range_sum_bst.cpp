/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int rangeSumBST(TreeNode* root, int low, int high) {
        return traverse(root, low, high);
    }

    int traverse(TreeNode* root, int& low, int& high){
        if(!root)
            return 0;
        
        if(root->val > high)
            return traverse(root->left, low, high);
        
        if(root->val < low)
            return traverse(root->right, low, high);
        
        return root->val + traverse(root->left, low, high) + traverse(root->right, low, high);
    }
};
