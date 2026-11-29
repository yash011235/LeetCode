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
    TreeNode* replaceValueInTree(TreeNode* root) {
        queue<TreeNode*>q;
        q.push(root);
        root->val = 0;
        int nextlvlsum = 0;
        int currlvlsum = 0;
        while(!q.empty()){
            int sz = q.size();
            for(int i = 0; i < sz; i++){
                TreeNode* curr = q.front();
                q.pop();
                curr->val += currlvlsum;
                int lval = (curr->left) ? curr->left->val : 0;
                int rval = (curr->right) ? curr->right->val : 0;
                if(curr->left){
                    q.push(curr->left);
                    nextlvlsum += curr->left->val;
                    curr->left->val -= ((2 * lval) + rval);
                }
                if(curr->right){
                    q.push(curr->right);
                    nextlvlsum += curr->right->val;
                    curr->right->val -= (lval + (2*rval));
                }
            }
            currlvlsum = nextlvlsum;
            nextlvlsum = 0;
        }
        return root;
    }
};