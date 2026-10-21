class Solution {
public:
/* So we kinda like start from the edges...Find all the 0s and their connected 0s and then mark em with maybe -1 and then go through every cell...if we find a -1 mark it as 0, else mark them as X, */
    void explore(vector<vector<char>>& board, int i, int j){
        int m = board.size(), n = board[0].size();
        board[i][j] = 'Y';
        vector<pair<int, int>> dirs = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};
        for(const auto& d: dirs){
            int nr = i+d.first, nc =j + d.second;
            if(nr >= 0 && nr < m && nc >= 0 && nc < n && board[nr][nc] == 'O'){
                explore(board, nr, nc);
            }
        }
    }
    void solve(vector<vector<char>>& board) {
        int m = board.size(), n = board[0].size();
        for(int i = 0; i < m; i++){
            if(board[i][0] == 'O') explore(board, i, 0);
            if(board[i][n-1] == 'O') explore(board, i, n-1);
        }
        for(int j = 0; j < n; j++){
            if(board[0][j] == 'O') explore(board, 0, j);
            if(board[m-1][j] == 'O') explore(board, m-1, j);
        }
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(board[i][j] == 'Y') board[i][j] = 'O';
                else board[i][j] = 'X';
            }
        }
    }
};