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
    int ans = 0;
    bool check(vector<int>&digits){
        int odd = 0;
        for(int i = 0; i <= 9; i++){
            odd += (digits[i] % 2);
        }
        return (odd <= 1);
    }
    void dfs(TreeNode* root, vector<int>&digits){
        if(!root){
            return;
        }
        digits[root->val]++;
        if(!root->left && !root->right){
            if(check(digits)){
                ans++;
            }
            digits[root->val]--;
            return;
        }

        dfs(root->left, digits);
        dfs(root->right, digits);
        digits[root->val]--;
        return;
    }

    int pseudoPalindromicPaths (TreeNode* root) {
        vector<int>digits(10, 0);
        dfs(root, digits);
        return ans;
    }
};