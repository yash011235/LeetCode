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

    TreeNode* solve(vector<int>&postorder, int &idx, unordered_map<int, int>&mp, int l, int r){
        if(l > r){
            return NULL;
        }
        int value = postorder[idx];
        idx--;
        TreeNode* n = new TreeNode(value);
        if(l == r){
            return n;
        }
        int pos = mp[value];
        n->right = solve(postorder, idx, mp, pos + 1, r);
        n->left = solve(postorder, idx, mp, l, pos - 1);
        return n;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        unordered_map<int, int>mp;
        for(int i = 0; i < inorder.size(); i++){
            mp[inorder[i]] = i;
        }
        int n = inorder.size();
        int idx = n - 1;
        return solve(postorder, idx, mp, 0, n - 1);
    }
};