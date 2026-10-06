class Solution {
public:
    /*
    Brute force way yeh hai ki left right aur horizontally loope run kia jaha 1 dikha, aur jaaate jaate sabko "-1" se replace kardia, lastly ans++ 
    */
    //these i and j are by ref coz I wnated to start in the while loops from the same place as these explore cases ended....not sure how tho
    void explore(int i, int j, vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        if(i < 0 || i >= m || j < 0 || j >= n || grid[i][j] != '1') return;
        grid[i][j] = '2';

        //all 4 directions
        explore(i + 1, j, grid);
        explore(i - 1, j, grid);
        explore(i, j + 1, grid);
        explore(i, j - 1, grid);
    }

    int numIslands(vector<vector<char>>& grid) {
        if(grid.empty() || grid[0].empty()) return 0;
        int ans = 0, m = grid.size(), n = grid[0].size();

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == '1') {
                    explore(i, j, grid);
                    ans++;
                }
            }
        }
        return ans;
    }
};