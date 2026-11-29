class Solution {
public:
    int uniquePaths(int n, int m) {
        vector<vector<int>> ways(n, vector<int> (m, 0));

        for (int j = 0; j < m; j++) {
            ways[0][j] = 1;
        }

        for (int i = 0; i < n; i++) {
            ways[i][0] = 1;
        }

        for (int i = 1; i < n; i++) {
            for (int j = 1; j < m; j++) {
                ways[i][j] = ways[i - 1][j] + ways[i][j - 1];
            }
        }

        return ways[n - 1][m - 1];
    }
};
