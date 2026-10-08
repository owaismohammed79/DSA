class Solution {
public:
    void explore(int i, int j, vector<vector<int>>& grid,int init, int color) {
        int m = grid.size();
        int n = grid[0].size();

        if(i < 0 || i >= m || j < 0 || j >= n || grid[i][j] != init) return;
        grid[i][j] = color;

        //all 4 directions
        explore(i + 1, j, grid, init, color);
        explore(i - 1, j, grid, init, color);
        explore(i, j + 1, grid, init, color);
        explore(i, j - 1, grid, init, color);
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        if(image.empty() || image[0].empty()) return image;
        if(image[sr][sc] == color) return image;
        explore(sr, sc, image, image[sr][sc], color);
        return image;
    }
};