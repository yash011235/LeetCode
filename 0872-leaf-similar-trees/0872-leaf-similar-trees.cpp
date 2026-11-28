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
    void findLeaves(TreeNode* root, vector<int>&l){
        if(!root){
            return;
        }
        if(root->left == NULL && root->right == NULL){
            l.push_back(root->val);
        }
        findLeaves(root->left, l);
        findLeaves(root->right, l);
    }

    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        vector<int>l1;
        findLeaves(root1, l1);
        vector<int>l2;
        findLeaves(root2, l2);
        int n1 = l1.size();
        int n2 = l2.size();
        if(n1 != n2){
            return false;
        }
        for(int i = 0; i < n1; i++){
            if(l1[i] != l2[i]){
                return false;
            }
        }
        return true;
    }
};