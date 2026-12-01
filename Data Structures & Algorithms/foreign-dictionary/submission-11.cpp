class Solution {
public:
    bool toposort(int node, vector<int> &vis, unordered_set<int> adj[], string &str) {
        vis[node] = 1;
        bool hasCycle = false;

        for (auto &v: adj[node]) {
            if (!vis[v]) {
                hasCycle |= toposort(v, vis, adj, str);
            } else if (vis[v] == 1) {
                return true;
            }
        }

        vis[node] = 2;
        str += (char)(node + 'a');

        return hasCycle;
    }

    string foreignDictionary(vector<string>& words) {
        int n = words.size();
        unordered_set<int> adj[26];
        vector<int> vis(26, 0);
        unordered_map<int,int> mp;
        string res = "";

        for (auto &word: words) {
            for (auto &ch: word) {
                mp[ch - 'a']++;
            }
        }

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                bool isPrefix = true;

                for (int k = 0; k < min(words[i].length(), words[j].length()); k++) {
                    if (words[i][k] != words[j][k]) {
                        isPrefix = false;
                        adj[words[i][k] - 'a'].insert(words[j][k] - 'a');
                        break;
                    }
                }

                if (isPrefix) {
                    if (words[i].length() > words[j].length()) {
                        return "";
                    }
                }
            }
        }

        for (int i = 0; i < 26; i++) {
            if (!vis[i] && mp[i] > 0) {
                string str = "";
                bool hasCycle = toposort(i, vis, adj, str);
                
                if (hasCycle) {
                    return "";
                }
                res += str;
            }
        }

        reverse(begin(res), end(res));

        return res;
    }
};

// ["hrn","hrf","er","enn","rfnn"]
// n,f
// e,r,h,r,n