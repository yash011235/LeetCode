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
    pair<int, TreeNode*> dfs(TreeNode* root) {
        if (!root)
            return {0, nullptr};

        auto [leftDepth, leftLCA] = dfs(root->left);
        auto [rightDepth, rightLCA] = dfs(root->right);

        if (leftDepth > rightDepth) {
            return {leftDepth + 1, leftLCA};
        }
        if (rightDepth > leftDepth) {
            return {rightDepth + 1, rightLCA};
        }
        return {leftDepth + 1, root};
    }
    TreeNode* subtreeWithAllDeepest(TreeNode* root) { return dfs(root).second; }
};