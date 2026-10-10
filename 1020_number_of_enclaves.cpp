class Solution {
public:
    /*
        The logic behind this is that we start from the boundaries and pick all the 1s on the boundaries and then we turn all the 1s connected to them into sea. The leftover lands are the ones which can't reach the boundaries
    */
    void dfs(vector<vector<int>>& grid, int i, int j) {
        int m = grid.size();
        int n = grid[0].size();

        if(i < 0 || i >= m || j < 0 || j >= n || grid[i][j] == 0) return;

        grid[i][j] = 0; //marking as completed

        dfs(grid, i + 1, j);
        dfs(grid, i - 1, j);
        dfs(grid, i, j + 1);
        dfs(grid, i, j - 1);
    }

    int numEnclaves(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        //checking the left and right boundary
        for(int i = 0; i < m; i++) {
            if(grid[i][0] == 1) dfs(grid, i, 0);
            if(grid[i][n - 1] == 1) dfs(grid, i, n - 1);
        }
        //top and bottom boundary
        for(int j = 0; j < n; j++) {
            if(grid[0][j] == 1) dfs(grid, 0, j);
            if(grid[m - 1][j] == 1) dfs(grid, m - 1, j);
        }

        int ans = 0;
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == 1) ans++;
            }
        }
        return ans;
    }
};