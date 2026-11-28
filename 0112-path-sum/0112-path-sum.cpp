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

    bool solve(TreeNode* root, int target){
        if(!root){
            return false;
        }
        if(root->left == NULL && root->right == NULL){
            return (target == root->val) ? true : false;
        }
        target -= root->val;
        bool left = solve(root->left, target);
        bool right = solve(root->right, target);
        return left || right;
    }

    bool hasPathSum(TreeNode* root, int targetSum) {
        if(!root){
            return false;
        }
        if(root->left == NULL && root->right == NULL){
            return (root->val == targetSum) ? true : false;
        }
        targetSum -= root->val;
        return solve(root->left, targetSum) || solve(root->right, targetSum);
    }
};