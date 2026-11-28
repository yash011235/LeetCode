/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    unordered_map<TreeNode*, bool>seen;
    unordered_map<TreeNode*, TreeNode*>parent;
    void findParent(TreeNode* root){
        parent[root] = NULL;
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            TreeNode* curr = q.front();
            seen[curr] = false;
            q.pop();
            if(curr->left){
                q.push(curr->left);
                parent[curr->left] = curr;
            }
            if(curr->right){
                q.push(curr->right);
                parent[curr->right] = curr;
            }
        }
    }

    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        vector<int>ans;
        findParent(root);
        queue<TreeNode*>q;
        int d = 0;
        q.push(target);
        seen[target] = true;
        while(!q.empty()){
            int sz = q.size();
            for(int i = 0; i < sz; i++){
                TreeNode* curr = q.front();
                q.pop();
                if(d == k){
                    ans.push_back(curr->val);
                }
                if(curr->left && !seen[curr->left]){
                    q.push(curr->left);
                    seen[curr->left] = true;
                }
                if(curr->right && !seen[curr->right]){
                    q.push(curr->right);
                    seen[curr->right] = true;
                }
                if(parent[curr] && !seen[parent[curr]]){
                    q.push(parent[curr]);
                    seen[parent[curr]] = true;
                }
            }
            d++;
            if(d > k){
                break;
            }
        }
        return ans;
    }
};