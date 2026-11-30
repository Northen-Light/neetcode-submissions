vector<int> adj[2000];

class Solution {
public: 

    void dfs(int node, int par, vector<bool> &vis, vector<int> adj[]) {
        vis[node] = true;

        for (auto &v: adj[node]) {
            if (v != par && !vis[v]) {
                dfs(v, node, vis, adj);
            }
        }
    }

    int countComponents(int n, vector<vector<int>>& edges) {
        vector<bool> vis(n, false);

        for (int i = 0; i < 2000; i++) {
            adj[i].clear();
        }
        
        for (auto &edge: edges) {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        int res = 0;

        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                dfs(i, -1, vis, adj);
                res++;
            }
        }

        return res;
    }
};
