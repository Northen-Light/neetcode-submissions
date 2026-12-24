class Solution {
public:
    bool toposort(int node, vector<int> &vis, vector<int> adj[], vector<int> &ans) {
        vis[node] = 1;
        bool isPossible = true;

        for (auto &v: adj[node]) {
            if (!vis[v]) {
                isPossible &= toposort(v, vis, adj, ans);
            } else if (vis[v] == 1) {
                return false;
            }
        }

        vis[node] = 2;

        ans.push_back(node);
        
        return isPossible;
    }
    vector<int> findOrder(int n, vector<vector<int>>& pre) {
        vector<int> adj[n];
        vector<int> vis(n, false);
        vector<int> ans;

        for (auto &v: pre) {
            adj[v[1]].push_back(v[0]);
        }

        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                if (!toposort(i, vis, adj, ans)) {
                    return vector<int> ();
                }
            }
        }

        reverse(ans.begin(), ans.end());
        
        return ans;
    }
};
