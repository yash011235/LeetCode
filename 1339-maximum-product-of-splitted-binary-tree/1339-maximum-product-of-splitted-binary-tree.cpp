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
const int MOD = 1e9 + 7;
    long long findSum(TreeNode* root, unordered_map<TreeNode*, long long>&mp){
        if(!root){
            return 0;
        }
        return mp[root] = root->val + findSum(root->left, mp) + findSum(root->right, mp);
    }

    void solve(TreeNode* root, long long &ans, long long &totalSum, unordered_map<TreeNode*, long long>&mp){
        if(!root){
            return;
        }
        if(root->left){
            ans = max(ans, mp[root->left] * (totalSum - mp[root->left]));
        }
        if(root->right){
            ans = max(ans, mp[root->right] * (totalSum - mp[root->right]));
        }

        solve(root->left, ans, totalSum, mp);
        solve(root->right, ans, totalSum, mp);
    }

    int maxProduct(TreeNode* root) {
        unordered_map<TreeNode*, long long>mp;
        findSum(root, mp);
        long long totalSum = mp[root];
        long long ans = -1;
        solve(root, ans, totalSum, mp);
        return ans % MOD;
    }
};