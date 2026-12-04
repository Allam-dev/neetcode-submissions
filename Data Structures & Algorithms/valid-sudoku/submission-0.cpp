class Solution {
   public:
    bool isValidSudoku(vector<vector<char>>& board) {
        char c;
        int block_index;
        vector<unordered_set<char>> columns(9);
        vector<unordered_set<char>> blocks(9);

        for (int row = 0; row < 9; row++) {
            unordered_set<char> data;
            for (int column = 0; column < 9; column++) {
                c = board[row][column];
                if (c == '.') continue;

                // check row
                if (data.count(c))
                    return false;
                else
                    data.insert(c);

                // check column
                if (columns[column].count(c))
                    return false;
                else
                    columns[column].insert(c);

                // check block
                block_index = ((row / 3) * 3) + (column / 3);
                if (blocks[block_index].count(c))
                    return false;
                else
                    blocks[block_index].insert(c);
            }
        }

        return true;
    }
};
