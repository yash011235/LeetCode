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

    TreeNode* solve(TreeNode* root, vector<TreeNode*>&ans, unordered_set<int>todelete){
        if(!root){
            return NULL;
        }
        root->left = solve(root->left, ans, todelete);
        root->right = solve(root->right, ans, todelete);
        
        if(todelete.count(root->val)){
            if(root->left){
                ans.push_back(root->left);
            }
            if(root->right){
                ans.push_back(root->right);
            }
            return NULL;
        }
        else{
            return root;
        }
    }

    vector<TreeNode*> delNodes(TreeNode* root, vector<int>& to_delete) {
        unordered_set<int>todelete;
        for(int i = 0; i < to_delete.size(); i++){
            todelete.insert(to_delete[i]);
        }
        vector<TreeNode*>ans;
        solve(root, ans, todelete);
        if(!todelete.count(root->val)){
            ans.push_back(root);
        }
        return ans;
    }
};