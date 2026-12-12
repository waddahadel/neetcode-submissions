class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int rows = static_cast<int>(grid.size());
        int cols = static_cast<int>(grid[0].size());
        int num_islands = 0;

        auto dfs = [&](auto& self, int i, int j) -> void {
            if (i < 0 || i >= rows || j < 0 || j >= cols || grid[i][j] != '1') return;
            grid[i][j] = '0';
            self(self, i + 1, j);
            self(self, i, j + 1);
            self(self, i - 1, j);
            self(self, i, j - 1);
        };

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (grid[i][j] == '1') {
                    num_islands++;
                    dfs(dfs, i, j);
                }
            }
        }

        return num_islands;
    }
};