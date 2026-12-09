/*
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

	void dfs(TreeNode *node, int mx, int &res) {
		if (node == NULL) return;
		if (mx <= node -> val) res++;
		mx = max(mx, node -> val);
		dfs(node -> left, mx, res);
		dfs(node -> right, mx, res);
	}

	int goodNodes(TreeNode* root) {
        int res = 0;
        dfs(root, INT_MIN, res);
        return res;
    }
};
