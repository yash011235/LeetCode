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
    bool isEvenOddTree(TreeNode* root) {
        bool isEvenLevel = true;
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            int sz = q.size();
            int prev;
            if(isEvenLevel){
                prev = INT_MIN;
            }
            else{
                prev = INT_MAX;
            }
            for(int i = 0; i < sz; i++){
                TreeNode* curr = q.front();
                q.pop();
                if(isEvenLevel && curr->val % 2 == 0){
                    return false;
                }
                if(!isEvenLevel && curr->val % 2 != 0){
                    return false;
                }
                if(isEvenLevel){
                    if(curr->val <= prev){
                        return false;
                    }
                    prev = curr->val;
                }
                if(!isEvenLevel){
                    if(curr->val >= prev){
                        return false;
                    }
                    prev = curr->val;
                }
                if(curr->left){
                    q.push(curr->left);
                }
                if(curr->right){
                    q.push(curr->right);
                }
            }
            isEvenLevel = !isEvenLevel;
        }
        return true;
    }
};