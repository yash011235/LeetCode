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
    unordered_map<TreeNode*, bool>mp;

    bool solve(TreeNode* root, int target){
        if(!root){
            return true;
        }
        bool left = solve(root->left, target);
        bool right = solve(root->right, target);

        if(root->val != target){
            return mp[root] = false;
        }
        return mp[root] = left && right;
    }

    TreeNode* DeleteLeaves(TreeNode* root){
        if(!root){
            return NULL;
        }
        if(mp[root]){
            return NULL;
        }
        root->left = DeleteLeaves(root->left);
        root->right = DeleteLeaves(root->right);
        return root;
    }

    TreeNode* removeLeafNodes(TreeNode* root, int target) {
        solve(root, target);
        return DeleteLeaves(root);
    }
};