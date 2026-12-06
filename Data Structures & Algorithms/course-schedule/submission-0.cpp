class Solution {
public:
    bool toposort(int node, vector<int> &vis, vector<int> adj[]) {
        vis[node] = 1;
        bool hasCycle = false;

        for (auto &v: adj[node]) {
            if (!vis[v]) {
                hasCycle |= toposort(v, vis, adj);
            } else if (vis[v] == 1) {
                return true;
            }
        }

        vis[node] = 2;

        return hasCycle;
    }

    bool canFinish(int n, vector<vector<int>>& pre) {
        vector<int> adj[n];
        vector<int> vis(n, 0);

        for (auto &v: pre) {
            adj[v[1]].push_back(v[0]);
        }

        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                bool hasCycle = toposort(i, vis, adj);
                if (hasCycle) {
                    return false;
                }
            }
        }

        return true;
    }
};
