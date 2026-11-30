class DSU {
public:
    vector<int> par;
    vector<int> sz;

    DSU(int n) {
        par.resize(n);
        sz.resize(n);

        for (int i = 0; i < n; i++) {
            par[i] = i;
            sz[i] = 1;
        }
    }

    int findParent(int u) {
        if (u == par[u]) return u;
        return par[u] = findParent(par[u]);
    }

    bool unionSet(int u, int v) {
        int p1 = findParent(u);
        int p2 = findParent(v);

        if (p1 != p2) {
            if (sz[p1] < sz[p2]) swap(p1, p2);
            par[p2] = p1;
            sz[p1] += sz[p2];

            return true;
        }

        return false;
    }
};

class Solution {
public:
    int dx[4] = {1, 0, 0, -1};
    int dy[4] = {0, 1, -1, 0};

    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        DSU dsu = DSU(n * m);

        int res = 0;

        for (int r = 0; r < n; r++) {
            for (int c = 0; c < m; c++) {
                if (grid[r][c] == '1') {
                    res++;

                    for (int i = 0; i < 4; i++) {
                        int R = r + dx[i];
                        int C = c + dy[i];

                        if (R >= 0 && R < n && C >= 0 && C < m && grid[R][C] == '1') {
                            int u = r * m + c;
                            int v = R * m + C;

                            if (dsu.unionSet(u, v)) {
                                res--;
                            }
                        }
                    }
                }
            }
        }

        return res;
    }
};
