class Solution {
public:
    string ans = "";

    void dfs(TreeNode* root, string& path) {
        if (!root) return;

        path += char(root->val + 'a');

        if (!root->left && !root->right) {
            string temp = path;
            reverse(temp.begin(), temp.end());

            if (ans.empty() || temp < ans)
                ans = temp;
        }

        dfs(root->left, path);
        dfs(root->right, path);

        path.pop_back();
    }

    string smallestFromLeaf(TreeNode* root) {
        ans = "";
        string path = "";

        dfs(root, path);

        return ans;
    }
};