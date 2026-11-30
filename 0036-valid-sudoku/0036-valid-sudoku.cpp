class Solution {
public:
    int findBox(int r, int c) { return (3 * (r / 3)) + (c / 3); }

    bool isValidSudoku(vector<vector<char>>& board) {
        vector<unordered_set<char>> boxes(9);
        vector<unordered_set<char>> rows(9);
        vector<unordered_set<char>> cols(9);

        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (board[i][j] == '.') {
                    continue;
                } else {
                    if (rows[i].count(board[i][j])) {
                        return false;
                    }
                    rows[i].insert(board[i][j]);
                }
            }
        }

        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (board[i][j] == '.') {
                    continue;
                } else {
                    if (cols[j].count(board[i][j])) {
                        return false;
                    }
                    cols[j].insert(board[i][j]);
                }
            }
        }

        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                int b = findBox(i, j);
                if (board[i][j] == '.') {
                    continue;
                } else {
                    if (boxes[b].count(board[i][j])) {
                        return false;
                    }
                    boxes[b].insert(board[i][j]);
                }
            }
        }
        return true;
    }
};
