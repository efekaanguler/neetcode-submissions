class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<unordered_set<char>> cols(9);
        vector<unordered_set<char>> rows(9);
        vector<unordered_set<char>> grids(9);

        for (int row = 0; row<9; row++) {
            for (int col = 0; col<9; col++) {
                char elem = board[row][col];
                int grid = (row/3)*3 + (col/3);

                if (elem == '.') continue;

                if (cols[col].contains(elem) || rows[row].contains(elem) || grids[grid].contains(elem)) return false;

                cols[col].insert(elem);
                rows[row].insert(elem);
                grids[grid].insert(elem);                                
            }
        }

        return true;
    }
};
