/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node *dfs(Node *root, map<int, Node*> &mp) {
        mp[root -> val] = new Node(root -> val);

        for (auto &child: root -> neighbors) {
            if (mp.find(child -> val) == mp.end()) 
                mp[root -> val] -> neighbors.push_back(dfs(child, mp));

            else mp[root -> val] -> neighbors.push_back(mp[child -> val]);
        }

        return mp[root -> val];
    }

    Node* cloneGraph(Node* node) {
        if (node == NULL) return NULL;
        map<int, Node*> mp;
        return dfs(node, mp);
    }
};

// 1 - [2, 3]
// 2 - [1, 3]
// 3 - [2, 3]