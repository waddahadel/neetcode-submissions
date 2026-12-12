class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        int rows = board.size();
        int cols = board[0].size();

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (backTrack(i, j, 0, board, word)) return true;
            }
        }
        return false;
    }

    bool backTrack(int i, int j, int index, vector<vector<char>>& board, const string& word) {
        if (index == word.size()) return true;

        int rows = board.size();
        int cols = board[0].size();
        if (i < 0 || i >= rows || j < 0 || j >= cols || board[i][j] != word[index]) {
            return false;
        }

        char c = board[i][j];
        board[i][j] = '#';

        static const int dirs[4][2] = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};
        for (auto& d : dirs) {
            if (backTrack(i + d[0], j + d[1], index + 1, board, word)) {
                board[i][j] = c;
                return true;
            }
        }

        board[i][j] = c;
        return false;
    }
};