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
    void dfs(vector<int>&ans, TreeNode* root, int currlvl, int &mxlvl){
        if(!root){
            return;
        }
        if(currlvl > mxlvl){
            ans.push_back(root->val);
            mxlvl = currlvl;
        }
        dfs(ans, root->right, currlvl + 1, mxlvl);
        dfs(ans, root->left, currlvl + 1, mxlvl);
    }
    vector<int> rightSideView(TreeNode* root) {
        vector<int>ans;
        int mxlvl = -1;
        dfs(ans, root, 0, mxlvl);
        return ans;
    }
};