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

    void printWords() {
        string str = "";
        vector<string> words;

        dfs(root, str, words);

        for (auto &word: words) {
            cout << word << " ";
        }

        cout << endl;
    }

    static void dfs(TrieNode *node, string &str, vector<string> &words) {
        if (node -> isLeaf) {
            words.push_back(str);
        }

        for (int i = 0; i < 26; i++) {
            if (node -> next[i]) {
                str += (char)(i + 'a');
                dfs(node -> next[i], str, words);
            }
        }

        str.pop_back();
    }
};


class Solution {
public:
    int dx[4] = {1, 0, 0, -1};
    int dy[4] = {0, 1, -1, 0};
    Trie *trie;

    void dfs(int r, int c, int n, int m, string &str, vector<vector<bool>> &vis, 
        TrieNode *node, vector<vector<char>> &board, unordered_set<string> &res) {
        if (!node -> next[board[r][c] - 'a']) {
            return;
        }

        node = node -> next[board[r][c] - 'a'];

        vis[r][c] = true;
        str += board[r][c];

        if (node -> isLeaf) {
            res.insert(str);
        }

        for (int i = 0; i < 4; i++) {
            int R = r + dx[i];
            int C = c + dy[i];

            if (R >= 0 && R < n && C >= 0 && C < m && !vis[R][C]) {
                dfs(R, C, n, m, str, vis, node, board, res);
            }   
        }

        str.pop_back();
        vis[r][c] = false;
    }

    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        int n = board.size();
        int m = board[0].size();
        unordered_set<string> res;
        vector<vector<bool>> vis(n, vector<bool>(m, false));
        
        trie = new Trie();
        string str = "";

        for (auto &word: words) {
            trie -> insert(word);
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                dfs(i, j, n, m, str, vis, trie -> root, board, res);
            }
        }

        return vector<string>(begin(res), end(res));
    }
};
