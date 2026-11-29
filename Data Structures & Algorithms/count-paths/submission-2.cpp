class Solution {
public:
    int uniquePaths(int n, int m) {
        vector<int> ways(m, 0);

        for (int j = 0; j < m; j++) {
            ways[j] = 1;
        }

        for (int i = 1; i < n; i++) {
            for (int j = 1; j < m; j++) {
                ways[j] += ways[j - 1];
            }
        }

        return ways[m - 1];
    }
};
