class Solution {
public:
    unordered_set<int> visited; // 1. Store flattened key (i * num_cols + j) since pair has no default hash

    int islandPerimeter(vector<vector<int>>& grid) {
        int num_rows = grid.size();
        int num_cols = grid[0].size();
        for(int i = 0; i < num_rows; i++){
            for(int j = 0; j < num_cols; j++){ // 2. Fixed num_cols and j++
                if(grid[i][j]) return dfs(grid, i, j, num_rows, num_cols);
            }
        }
        return 0; // 4. Fallback return
    }

    int dfs(vector<vector<int>>& grid, 
        int i, int j, int num_rows, int num_cols){
            if(i >= num_rows || j >= num_cols ||
                i < 0 || j < 0 || grid[i][j] == 0
            ) return 1;
            int key = i * num_cols + j;
            if(visited.count(key) > 0) return 0;

            visited.insert(key);
            int perim = dfs(grid, i, j + 1, num_rows, num_cols);
            perim += dfs(grid, i + 1, j, num_rows, num_cols);
            perim += dfs(grid, i, j - 1, num_rows, num_cols);
            perim += dfs(grid, i - 1, j, num_rows, num_cols);

            return perim;
    }
};