class Solution {
public:
    int widthOfBinaryTree(TreeNode* root) {
        if(!root) return 0;

        int ans = 0;
        queue<pair<TreeNode*, long long>> q;
        q.push({root, 0});

        while(!q.empty()){
            int sz = q.size();
            long long mn = q.front().second;
            long long mx = 0;

            for(int i = 0; i < sz; i++){
                auto p = q.front();
                q.pop();

                TreeNode* curr = p.first;
                long long lvl = p.second - mn;

                if(curr->left){
                    q.push({curr->left, 2 * lvl + 1});
                }

                if(curr->right){
                    q.push({curr->right, 2 * lvl + 2});
                }

                if(i == sz - 1){
                    mx = lvl;
                }
            }

            ans = max(ans, (int)(mx + 1));
        }

        return ans;
    }
};