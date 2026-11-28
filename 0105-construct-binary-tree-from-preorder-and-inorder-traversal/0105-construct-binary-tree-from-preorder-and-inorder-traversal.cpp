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
    int n;
    TreeNode* solve(vector<int>&preorder, int &i, unordered_map<int, int>&mp, int l, int r){
        if(l > r){
            return NULL;
        }
        int value = preorder[i];
        i++;
        TreeNode* curr = new TreeNode(value);
        if(l == r){
            return curr;
        }
        int idx = mp[value];
        curr->left = solve(preorder, i, mp, l, idx - 1);
        curr->right = solve(preorder, i, mp, idx + 1, r);
        return curr;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        n = inorder.size();
        unordered_map<int, int>mp;
        for(int i = 0; i < inorder.size(); i++){
            mp[inorder[i]] = i;
        }
        int i = 0;
        return solve(preorder, i, mp, 0, n - 1);
    }
};