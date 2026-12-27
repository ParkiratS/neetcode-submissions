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
    int minDepth(TreeNode* root) {
        if(!root)
            return 0;
        return traverse(root, 1);
    }

    int traverse(TreeNode* root, int depth){
        if(!root)
            return INT_MAX;
        
        if(!root->left && !root->right)
            return depth;
        
        return min(traverse(root->left, depth+1), traverse(root->right, depth+1));
    }
};
