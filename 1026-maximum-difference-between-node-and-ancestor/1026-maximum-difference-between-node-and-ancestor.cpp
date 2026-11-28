class Solution {
public:
    int ans = 0;
    unordered_map<TreeNode*, pair<int, int>> mp; // max, min

    pair<int, int> findMinMax(TreeNode* root) {
        if (!root) {
            return {INT_MIN, INT_MAX};
        }

        auto l = findMinMax(root->left);
        auto r = findMinMax(root->right);

        int mn = min({root->val, l.second, r.second});
        int mx = max({root->val, l.first, r.first});

        mp[root] = {mx, mn};
        return mp[root];
    }

    void solve(TreeNode* root) {
        if (!root) {
            return;
        }

        pair<int, int> temp = mp[root];

        ans = max(ans, max(temp.first - root->val,
                           root->val - temp.second));

        solve(root->left);
        solve(root->right);
    }

    int maxAncestorDiff(TreeNode* root) {
        findMinMax(root);
        solve(root);
        return ans;
    }
};