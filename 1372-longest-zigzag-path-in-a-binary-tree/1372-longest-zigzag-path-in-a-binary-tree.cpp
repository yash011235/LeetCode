class Solution {
public:
    int ans = 0;

    void dfs(TreeNode* root, int left, int right) {
        if (!root) return;

        ans = max(ans, max(left, right));

        if (root->left)
            dfs(root->left, right + 1, 0);

        if (root->right)
            dfs(root->right, 0, left + 1);
    }

    int longestZigZag(TreeNode* root) {
        dfs(root, 0, 0);
        return ans;
    }
};