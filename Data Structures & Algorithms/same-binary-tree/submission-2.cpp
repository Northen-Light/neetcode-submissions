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

class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        vector<TreeNode*> cur1, next1;
        vector<TreeNode*> cur2, next2;

        cur1.push_back(p);
        cur2.push_back(q);

        while (!cur1.empty() || !cur2.empty()) {
            if (cur1.size() != cur2.size()) {
                return false;
            }

            for (int i = 0; i < cur1.size(); i++) {
                if (cur1[i] == NULL && cur2[i] == NULL) {
                    continue;
                }

                if (cur1[i] == NULL || cur2[i] == NULL) {
                    return false;
                }

                if (cur1[i] -> val != cur2[i] -> val) {
                    return false;
                }

                if (cur1[i]) {
                    next1.push_back(cur1[i] -> left);
                    next1.push_back(cur1[i] -> right);
                }

                if (cur2[i]) {
                    next2.push_back(cur2[i] -> left);
                    next2.push_back(cur2[i] -> right);
                }
            }

            cur1 = next1;
            cur2 = next2;

            next1.clear();
            next2.clear();
        }

        return true;
    }
};
