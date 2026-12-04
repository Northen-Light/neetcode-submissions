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
        TreeNode *cur1 = p;
        TreeNode *cur2 = q;

        vector<TreeNode*> st1;
        vector<TreeNode*> st2;

        while (1) {
            while (cur1) {
                st1.push_back(cur1);
                cur1 = cur1 -> left;
            }

            while (cur2) {
                st2.push_back(cur2);
                cur2 = cur2 -> left;
            }


            if (st1.size() != st2.size()) {
                return false;
            }

            if (st1.empty() || st2.empty()) {
                return true;
            }

            TreeNode* cur1Last = st1.back();
            st1.pop_back();

            TreeNode* cur2Last = st2.back();
            st2.pop_back();

            if (cur1Last -> val != cur2Last -> val) {
                return false;
            }

            cur1 = cur1Last -> right;
            cur2 = cur2Last -> right;
        }
    }
};
