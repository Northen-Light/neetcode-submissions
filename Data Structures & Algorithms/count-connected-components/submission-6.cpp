class Solution {
public: 
    void dfs(int node, vector<bool> &vis, vector<int> adj[]) {
        vis[node] = true;

        for (auto &v: adj[node]) {
            if (!vis[v]) {
                dfs(v, vis, adj);
            }
        }
    }

    int countComponents(int n, vector<vector<int>>& edges) {
        vector<int> adj[n];
        vector<bool> vis(n, false);
        
        for (auto &edge: edges) {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        int res = 0;

        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                dfs(i, vis, adj);
                res++;
            }
        }

        return res;
    }
};
