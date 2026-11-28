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
    int findSum(TreeNode* root, unordered_map<TreeNode*, int>&mp){
        if(!root){
            return 0;
        }
        mp[root] = root->val + findSum(root->left, mp) + findSum(root->right, mp);
        return mp[root];
    }

    TreeNode* prune(TreeNode* root, unordered_map<TreeNode*, int>&mp){
        if(!root || mp[root] == 0){
            return NULL;
        }
        root->left = prune(root->left, mp);
        root->right = prune(root->right, mp);
        return root;
    }

    TreeNode* pruneTree(TreeNode* root) {
        unordered_map<TreeNode*, int>mp;
        findSum(root, mp);
        return prune(root, mp);
    }
};