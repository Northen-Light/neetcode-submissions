class Solution {
public:
    int dx[4] = {1, 0, 0, -1};
    int dy[4] = {0, 1, -1, 0};

    bool dfs(int x, int y, vector<vector<bool>> &vis, 
            vector<vector<char>> &board, int n, int m,
            bool &onEdge, vector<pair<int,int>> &cc) {

        vis[x][y] = true;

        if ((x == (n - 1) || y == (m - 1) || y == 0 || x == 0) && board[x][y] == 'O') {
            onEdge = true;
        }

        cc.push_back(make_pair(x, y));

        for (int i = 0; i < 4; i++) {
            int X = x + dx[i];
            int Y = y + dy[i];

            if (X >= 0 && X < n && Y >= 0 && Y < m && !vis[X][Y] && board[X][Y] == 'O') {
                dfs(X, Y, vis, board, n, m, onEdge, cc);
            }
        }

        return onEdge;
    }

    void solve(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();
        vector<pair<int,int>> cc;
        bool onEdge;

        vector<vector<bool>> vis(n, vector<bool>(m, false));

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (!vis[i][j] && board[i][j] == 'O') {
                    cc.clear();
                    onEdge = false;
                    dfs(i, j, vis, board, n, m, onEdge, cc);

                    if (!onEdge) {
                        for (auto &v: cc) {
                            board[v.first][v.second] = 'X';
                        }
                    }
                }
            }
        }
    }
};
