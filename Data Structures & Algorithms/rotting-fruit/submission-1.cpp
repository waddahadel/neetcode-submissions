class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        const int fresh = 1;
        const int rotten_val = 2;

        int fresh_count = 0;
        int rows = static_cast<int>(grid.size());
        int cols = static_cast<int>(grid[0].size());

        queue<pair<int, int>> q;

        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < cols; ++j) {
                if (grid[i][j] == fresh) {
                    ++fresh_count;
                } else if (grid[i][j] == rotten_val) {
                    q.push({i, j});
                }
            }
        }

        if (fresh_count == 0) return 0;

        int mins = 0;
        int dir[4][2] = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};

        while (!q.empty() && fresh_count > 0) {
            int level_size = static_cast<int>(q.size());
            ++mins;

            for (int k = 0; k < level_size; ++k) {
                auto [x_pos, y_pos] = q.front();
                q.pop();

                for (auto& off : dir) {
                    int nx = x_pos + off[0];
                    int ny = y_pos + off[1];

                    if (nx >= 0 && nx < rows && ny >= 0 && ny < cols && grid[nx][ny] == fresh) {
                        grid[nx][ny] = rotten_val;
                        --fresh_count;
                        q.push({nx, ny});
                    }
                }
            }
        }

        return (fresh_count == 0) ? mins : -1;
    }
};