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
    int ans = INT_MAX;
    void dfs(TreeNode* root, int lvl){
        if(!root || lvl > ans){
            return;
        }
        if(root->left == NULL && root->right == NULL){
            ans = min(ans, lvl);
        }
        
        dfs(root->left, lvl + 1);
        dfs(root->right, lvl + 1);
        return;
    }

    int minDepth(TreeNode* root) {
        if(!root){
            return 0;
        }
        dfs(root, 1);
        return ans;
    }
};