class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int rows = grid.size(), cols = grid[0].size(), perim = 0;

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (grid[i][j] == 1) {
                    perim += 4;
                    if (i > 0 && grid[i - 1][j] == 1) perim -= 2; // Shared top edge
                    if (j > 0 && grid[i][j - 1] == 1) perim -= 2; // Shared left edge
                }
            }
        }

        return perim;
    }
};