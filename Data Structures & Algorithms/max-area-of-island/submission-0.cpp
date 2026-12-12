class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int max_area = 0;
        int rows = grid.size();
        int cols = grid[0].size();
        int island_area = 0;

        auto dfs = [&](this auto& self, int i, int j){
            if(i < 0 || i >= rows || j < 0 || j >= cols || grid[i][j] == 0) return;
            island_area++;
            grid[i][j] = 0;

            self(i + 1, j);
            self(i, j + 1);
            self(i - 1, j);
            self(i,j - 1);
        };

        for(int i = 0; i < rows; i++){
            for(int j = 0; j < cols; j++){
                if(grid[i][j] == 1){
                    island_area = 0;
                    dfs(i, j);
                    max_area = max(max_area, island_area);                
                }
            }
        }
        return max_area;
    }
};
