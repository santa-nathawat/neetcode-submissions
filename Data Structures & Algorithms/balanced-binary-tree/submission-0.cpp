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
    bool isBalance = true;
    int findHeight(TreeNode* u) {
        if (u == nullptr) return 0;
        int leftHeight = findHeight(u->left);
        int rightHeight = findHeight(u->right);
        // cout << u->val << " " << leftHeight << " " << rightHeight << "\n";
        if (abs(leftHeight - rightHeight) > 1) isBalance = false;
        return max(leftHeight + 1, rightHeight + 1);
    }
    bool isBalanced(TreeNode* root) {
        findHeight(root);
        return isBalance;
    }
};
