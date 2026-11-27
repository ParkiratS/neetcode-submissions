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
    TreeNode* removeLeafNodes(TreeNode* root, int target) {
        traverse(root, target);
        if(root->val == -1)
            return nullptr;
        return root;
    }

    bool isLeaf(TreeNode* root){
        if(!root->left && !root->right)
            return true;
        return false;
    }

    void traverse(TreeNode* root, int& target){
        if(!root)
            return;
        
        if(isLeaf(root)){
            if(root->val == target)
                root->val = -1;
            else
                return;
        }

        traverse(root->left, target);
        traverse(root->right, target);

        if(root->left && root->left->val == -1)
            root->left = nullptr;
        
        if(root->right && root->right->val == -1)
            root->right = nullptr;

        if(isLeaf(root) && root->val == target)
            root->val = -1;
    }


};