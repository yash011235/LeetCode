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
    vector<vector<int>>ans;

    void dfs(TreeNode* root, vector<int>&path){
        if(!root){
            return;
        }
        path.push_back(root->val);
        if(!root->left && !root->right){
            ans.push_back(path);
            path.pop_back();
            return;
        }

        dfs(root->left, path);
        dfs(root->right, path);
        path.pop_back();
    }

    vector<string> binaryTreePaths(TreeNode* root) {
        vector<int>path;
        dfs(root, path);
        vector<string>res;
        for(auto vec : ans){
            string s = "";
            for(int v : vec){
                s += to_string(v);
                s += "->";
            }
            s.pop_back();
            s.pop_back();
            res.push_back(s);
        }
        return res;
    }
};