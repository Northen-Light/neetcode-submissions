class Solution {
public:
    int dx[4] = {1, 0, 0, -1};
    int dy[4] = {0, 1, -1, 0};

    void dfs(int r, int c, int n, int m, vector<vector<bool>> &vis, vector<vector<char>>& grid) {
        vis[r][c] = true;

        for (int i = 0; i < 4; i++) {
            int R = r + dx[i];
            int C = c + dy[i];

            if (R >= 0 && R < n && C >= 0 && C < m && !vis[R][C] && grid[R][C] == '1') {
                dfs(R, C, n, m, vis, grid);
            }
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int res = 0;
        vector<vector<bool>> vis(n, vector<bool> (m, false));

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == '1' && !vis[i][j]) {
                    res++;
                    dfs(i, j, n, m, vis, grid);
                }
            }
        }

        return res;
    }
};
