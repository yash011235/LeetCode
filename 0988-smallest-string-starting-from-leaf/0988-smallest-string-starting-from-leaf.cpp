/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    vector<string> res;

    void dfs(TreeNode* root, string path) {
        if (!root)
            return;
        
        char c = root->val + 'a';
        path += (c);

        if (!root->left && !root->right) {
            reverse(path.begin(), path.end());
            res.push_back(path);
            return;
        }

        dfs(root->left, path);
        dfs(root->right, path);
    }

    vector<string> binaryTreePaths(TreeNode* root) {
        dfs(root, "");
        return res;
    }
    string smallestFromLeaf(TreeNode* root) {
        vector<string>ans = binaryTreePaths(root);
        sort(ans.begin(), ans.end());
        return ans[0];
    }
};