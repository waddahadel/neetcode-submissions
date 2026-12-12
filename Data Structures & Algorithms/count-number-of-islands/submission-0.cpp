class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();

        int num_islands = 0;

        for(int i = 0; i < rows; i++){
            for(int j = 0; j < cols; j++){
                if(grid[i][j] == '1'){
                    num_islands++;
                    dfs(i, j, grid, rows, cols);
                }
            }
        }

        return num_islands;
    }

    void dfs(int i, int j,vector<vector<char>>& grid, int rows, int cols){
        // if we are out of bounds, or we reach a zero, just return
        if( i < 0 || i >= rows || j < 0 || j >= cols || grid[i][j] != '1') return;

        // otherwise turn it to zero and just do the same recursively to the neighbors;
        grid[i][j] = '0';

        dfs(i + 1, j, grid, rows, cols);
        dfs(i, j + 1, grid, rows, cols);
        dfs(i - 1, j, grid, rows, cols);
        dfs(i, j - 1, grid, rows, cols);
    }
};
