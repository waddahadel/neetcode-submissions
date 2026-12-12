class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int fresh = 1, rotten = 2;
        int num_fresh = 0;
        int num_minutes = 0;
        queue<pair<int, int>> q;
        int rows = static_cast<int>(grid.size());
        int cols = static_cast<int>(grid[0].size());

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (grid[i][j] == fresh) num_fresh++;
                else if (grid[i][j] == rotten) q.push({i, j});
            }
        }

        if (num_fresh == 0) return 0;

        static const int dirs[4][2] = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};

        while (!q.empty() && num_fresh > 0) {
            int sz = static_cast<int>(q.size());
            num_minutes++;

            while (sz--) {
                auto [r, c] = q.front();
                q.pop();

                for (auto& d : dirs) {
                    int nr = r + d[0];
                    int nc = c + d[1];
                    if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && grid[nr][nc] == fresh) {
                        grid[nr][nc] = rotten;
                        num_fresh--;
                        q.push({nr, nc});
                    }
                }
            }
        }

        return num_fresh == 0 ? num_minutes : -1;
    }
};