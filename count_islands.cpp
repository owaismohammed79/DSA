class Solution {
  public:
    void explore(vector<vector<char>>& grid, int i, int j) {
        int m = grid.size(), n = grid[0].size();
        if(i < 0 || i >= m || j < 0 || j >= n || grid[i][j] != 'L') return;
        grid[i][j] = 'X';
        explore(grid, i-1, j-1);
        explore(grid, i-1, j);
        explore(grid, i-1, j+1);
        explore(grid, i, j-1);
        explore(grid, i, j+1);
        explore(grid, i+1, j-1);
        explore(grid, i+1, j);
        explore(grid, i+1, j+1);
    }
    
    int countIslands(vector<vector<char>>& grid) {
        if(grid.empty() || grid[0].empty()) return 0;
        int m = grid.size(), n = grid[0].size(), ans = 0;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] = 'L'){
                    explore(grid, i, j);
                    ans++;
                }
            }
        }
        return ans;
    }
};