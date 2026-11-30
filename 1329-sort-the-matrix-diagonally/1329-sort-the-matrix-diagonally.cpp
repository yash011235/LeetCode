class Solution {
public:
    vector<vector<int>> diagonalSort(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();

        unordered_map<int, vector<int>> mp;

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                int d = i - j;
                mp[d].push_back(mat[i][j]);
            }
        }

        for(auto& [d, v] : mp){
            sort(v.rbegin(), v.rend());
        }

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                int d = i - j;
                mat[i][j] = mp[d].back();
                mp[d].pop_back();
            }
        }

        return mat;
    }
};