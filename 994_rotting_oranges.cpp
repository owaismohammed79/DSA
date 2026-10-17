class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int fresh = 0, ans = 0;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == 1) fresh++;
            }
        }

        int dirs[4][2] = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};

        while(fresh > 0) {
            bool rottedThisMinute = false;
            int currentStamp = 2 + ans;

            for(int i = 0; i < m; i++) {
                for(int j = 0; j < n; j++) {
                    if(grid[i][j] == currentStamp) {
                        for (auto d : dirs) {
                            int nr = i+d[0], nc = j+d[1];
                            if(nr >= 0 && nr < m && nc >= 0 && nc < n && grid[nr][nc] == 1) {
                                grid[nr][nc] = currentStamp+1;
                                fresh--;
                                rottedThisMinute = true;
                            }
                        }
                    }
                }
            }

            if(!rottedThisMinute) return -1;
            ans++;
        }
        return ans;
    }
};