class Solution {
public:
    int uniquePaths(int n, int m) {
        vector<vector<int>> ways(2, vector<int> (m, 0));

        for (int j = 0; j < m; j++) {
            ways[0][j] = 1;
        }

        for (int i = 1; i < n; i++) {
            ways[1][0] = 1; 
            for (int j = 1; j < m; j++) {
                ways[1][j] = ways[0][j] + ways[1][j - 1];
            }
            ways[0] = ways[1];
        }

        return ways[0][m - 1];
    }
};
