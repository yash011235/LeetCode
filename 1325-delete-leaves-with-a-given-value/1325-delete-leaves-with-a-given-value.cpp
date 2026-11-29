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

    pair<TreeNode*, bool> solve(TreeNode* root, int target){
        if(!root){
            return {NULL, true};
        }
        auto l = solve(root->left, target);
        auto r = solve(root->right, target);
        root->left = l.first;
        root->right = r.first;

        pair<TreeNode*, bool>curr;
        if(root->val == target && l.second && r.second){
            curr.second = true;
        }
        else{
            curr.second = false;
        }

        if(curr.second){
            curr.first = NULL;
        }
        else{
            curr.first = root;
        }
        return curr;
    }


    TreeNode* removeLeafNodes(TreeNode* root, int target) {
        return solve(root, target).first;
    }
};