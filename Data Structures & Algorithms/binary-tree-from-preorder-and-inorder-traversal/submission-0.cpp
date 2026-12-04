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
    TreeNode* buildTreeHelper(vector<int>& pre, vector<int>& in, 
        int preLeft, int preRight, int inLeft, int inRight) {
        
        if (preLeft > preRight || inLeft > inRight) return NULL;

        int rootIndex;

        for (int i = inLeft; i <= inRight; i++) {
            if (in[i] == pre[preLeft]) {
                rootIndex = i;
                break;
            }
        }

        TreeNode* left = buildTreeHelper(pre, in, preLeft + 1, preLeft + (rootIndex - inLeft), 
                                            inLeft, rootIndex - 1);
        TreeNode* right = buildTreeHelper(pre, in, preLeft + (rootIndex - inLeft) + 1, 
                                            preRight, rootIndex + 1, inRight);

        return new TreeNode(pre[preLeft], left, right);
    }

    TreeNode* buildTree(vector<int>& pre, vector<int>& in) {
        int n = pre.size();
        return buildTreeHelper(pre, in, 0, n - 1, 0, n - 1);
    }
};
/* 
    buildTree(pre, in, preLeft, preRight inLeft, inRight)
    
    rootIndex

    buildTree(pre, in, preLeft + 1, preLeft + (rootIndex - inLeft), inLeft, rootIndex - 1)
    buildTree(pre, in, preLeft + (rootIndex - inLeft) + 1 , preRight, rootIndex + 1, inRight)
*/
