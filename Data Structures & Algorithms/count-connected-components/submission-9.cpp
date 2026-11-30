class DSU {
public:
    vector<int> par;
    vector<int> sz;

    DSU(int n) {
        for (int i = 0; i < n; i++) {
            par.push_back(i);
            sz.push_back(1);
        }
    } 

    int findParent(int u) {
        if (u == par[u]) {
            return u;
        }
        return par[u] = findParent(par[u]);
    }

    void add(int u, int v) {
        int p1 = findParent(u);
        int p2 = findParent(v);

        if (p1 != p2) {
            if (sz[p1] >= sz[p2]) {
                par[p2] = p1;
                sz[p1] += sz[p2];
                sz[p2] = -1;
            } else {
                par[p1] = p2;
                sz[p2] += sz[p1];
                sz[p1] = -1;
            }
        }
    }
};

class Solution {
public: 
    int countComponents(int n, vector<vector<int>>& edges) {
        DSU dsu = DSU(n);
        vector<bool> vis(n, false);
        
        for (auto &edge: edges) {
            int u = edge[0];
            int v = edge[1];

            dsu.add(u, v);
        }

        int res = 0;

        for (int i = 0; i < n; i++) {
            if (dsu.sz[i] != -1) {
                res++;
            }
        }

        return res;
    }
};
