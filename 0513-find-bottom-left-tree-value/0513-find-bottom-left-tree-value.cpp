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
    int ans = -1;
    
    void solve(TreeNode* root, int lvl, int &mxlvl){
        if(!root){
            return;
        }
        
        if(lvl > mxlvl){
            ans = root->val;
            mxlvl = lvl;
        }
        
        solve(root->left, lvl + 1, mxlvl);
        solve(root->right, lvl + 1, mxlvl);
    }

    int findBottomLeftValue(TreeNode* root) {
        int mxlvl = -1;
        solve(root, 0, mxlvl);
        return ans;
    }
};