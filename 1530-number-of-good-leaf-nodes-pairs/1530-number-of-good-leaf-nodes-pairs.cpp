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
    unordered_set<TreeNode*>leaves;
    unordered_map<TreeNode*, TreeNode*>parent;
    int ans = 0;

    void findParent(TreeNode* root){
        if(!root){
            return;
        }
        parent[root] = NULL;
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            TreeNode* curr = q.front();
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

    void findleaves(TreeNode* root){
        if(!root){
            return;
        }
        if(!root->left && !root->right){
            leaves.insert(root);
        }
        findleaves(root->left);
        findleaves(root->right);
    }

    void dfs(TreeNode* leaf, int distance){
        queue<TreeNode*>q;
        unordered_map<TreeNode*, bool>visi;
        q.push(leaf);
        visi[leaf] = true;
        int d = 0;
        while(!q.empty()){
            if(d > distance){
                return;
            }
            int sz = q.size();
            for(int i = 0; i < sz; i++){
                TreeNode* curr = q.front();
                q.pop();
                if(curr != leaf && leaves.count(curr)){
                    ans++;
                }
                if(curr->left && !visi[curr->left]){
                    visi[curr->left] = true;
                    q.push(curr->left);
                }
                if(curr->right && !visi[curr->right]){
                    visi[curr->right] = true;
                    q.push(curr->right);
                }
                if(parent[curr] && !visi[parent[curr]]){
                    visi[parent[curr]] = true;
                    q.push(parent[curr]);
                }
            }
            d++;
        }
    }

    int countPairs(TreeNode* root, int distance) {
        findleaves(root);
        findParent(root);
        for(auto l : leaves){
            dfs(l, distance);
        }
        return ans/2;
    }
};