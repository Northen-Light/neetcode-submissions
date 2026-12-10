/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Codec {
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        vector<TreeNode*> cur;
        vector<TreeNode*> next;
        string encoded_tree = "";

        if (root) cur.push_back(root);

        while (!cur.empty()) {
            while (!cur.empty() && cur.back() == NULL) {
                cur.pop_back();
            }
            
            string level = "";

            for (auto &v: cur) {
                level += v ? to_string(v -> val) : ".";
                level += ',';

                if (v == NULL) continue;

                next.push_back(v -> left);
                next.push_back(v -> right);
            }

            if (level.length()) {
                level.pop_back();
                level.push_back('#');
                encoded_tree += level;
            } 

            cur = next;
            next.clear();
        }

        return encoded_tree;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        int len = data.length();
        vector<vector<TreeNode*>> levels;

        int start = 0;
        int end = 0;

        while (start < len) {
            end = data.find('#', start);

            vector<TreeNode*> level;
            string level_str = data.substr(start, end - start);

            int inner_start = 0;
            int inner_end = 0;

            while (1) {
                inner_end = level_str.find(',', inner_start);
                string node_val = level_str.substr(inner_start, inner_end - inner_start);
                level.push_back(node_val != "." ? new TreeNode(stoi(node_val)) : NULL);

                if (inner_end == string::npos) {
                    break;
                }

                inner_start = inner_end + 1;
            }


            levels.push_back(level);
            start = end + 1;
        }

        for (int cur_level = 0, next_level = 1; 
                cur_level < (int)levels.size() - 1; cur_level++, next_level++) {
            int next_pos = 0;
            int next_level_sz = levels[next_level].size();

            for (int cur_pos = 0; cur_pos < levels[cur_level].size(); cur_pos++) {
                if (levels[cur_level][cur_pos]) {
                    levels[cur_level][cur_pos] -> left = 
                        next_pos < next_level_sz ? levels[next_level][next_pos++] : NULL;

                    levels[cur_level][cur_pos] -> right = 
                        next_pos < next_level_sz ? levels[next_level][next_pos++] : NULL;
                }
            } 
        }

        return levels.empty() ? NULL : levels[0][0];
    }
};
