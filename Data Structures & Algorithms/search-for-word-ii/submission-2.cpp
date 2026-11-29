class TrieNode {
public:
    TrieNode *next[26];
    bool isLeaf;

    TrieNode() {
        for (int i = 0; i < 26; i++) {
            next[i] = NULL;
        }
        isLeaf = false;
    }
};

class Trie {
public:
    TrieNode *root;

    Trie() {
        root = new TrieNode();
    }

    void insert(string s) {
        TrieNode *node = root;

        for (auto &ch: s) {
            if (!node -> next[ch - 'a']) {
                node -> next[ch - 'a'] = new TrieNode();
            }
            node = node -> next[ch - 'a'];
        }

        node -> isLeaf = true;
    }

    void dfs() {
        string str = "";
        vector<string> words;

        dfsHelper(root, str, words);

        for (auto &word: words) {
            cout << word << " ";
        }

        cout << endl;
    }

    void dfsHelper(TrieNode *node, string &str, vector<string> &words) {
        if (node -> isLeaf) {
            words.push_back(str);
        }

        for (int i = 0; i < 26; i++) {
            if (node -> next[i]) {
                str += (char)(i + 'a');
                dfsHelper(node -> next[i], str, words);
            }
        }

        str.pop_back();
    }

    bool containsChar(TrieNode *node, char ch) {
        return node -> next[ch - 'a'];
    }
};


class Solution {
public:
    int dx[4] = {1, 0, 0, -1};
    int dy[4] = {0, 1, -1, 0};
    Trie *trie;

    void dfs(int r, int c, int n, int m, string &str, vector<vector<bool>> &vis, 
        TrieNode *node, vector<vector<char>> &board, set<string> &res) {
        if (node == NULL) return;

        if (!trie -> containsChar(node, board[r][c])) {
            return;
        }


        vis[r][c] = true;
        str += board[r][c];

        if (node -> next[board[r][c] - 'a'] -> isLeaf) {
            res.insert(str);
        }

        for (int i = 0; i < 4; i++) {
            int R = r + dx[i];
            int C = c + dy[i];

            if (R >= 0 && R < n && C >= 0 && C < m && !vis[R][C]) {
                dfs(R, C, n, m, str, vis, node -> next[board[r][c] - 'a'], board, res);
            }   
        }

        str.pop_back();
        vis[r][c] = false;
    }

    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        trie = new Trie();
        int n = board.size();
        int m = board[0].size();
        string str = "";
        set<string> res;
        vector<vector<bool>> vis(n, vector<bool>(m, false));

        for (auto &word: words) {
            trie -> insert(word);
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                dfs(i, j, n, m, str, vis, trie -> root, board, res);
            }
        }

        vector<string> ans;

        for (auto &v: res) {
            ans.push_back(v);
        }

        return ans;
    }
};
