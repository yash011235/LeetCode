class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        for(int i = 0; i < n; i++){
            for(int j = i + 1; j < n; j++){
                swap(matrix[i][j], matrix[j][i]);
            }
        }

        int c1 = 0;
        int c2 = n - 1;
        while(c1 < c2){
            for(int i = 0; i < n; i++){
                swap(matrix[i][c1], matrix[i][c2]);
            }
            c1++;
            c2--;
        }
    }
};