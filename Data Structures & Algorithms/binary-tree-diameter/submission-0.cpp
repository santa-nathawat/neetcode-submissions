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
    pair<int, int> diameterAndDepth(TreeNode* root) {
        if (root == nullptr) {
            return {0, 0};
        }

        auto [diameterLeft, depthLeft] = diameterAndDepth(root->left);
        auto [diameterRight, depthRight] = diameterAndDepth(root->right);

        int currentDiameter = max({diameterLeft, diameterRight, depthLeft + depthRight});
        int currentDepth = max(depthLeft, depthRight) + 1;

        return {currentDiameter, currentDepth};
    }

    int diameterOfBinaryTree(TreeNode* root) {
        if (root == nullptr) {
            return 0;
        }

        auto [diameterLeft, depthLeft] = diameterAndDepth(root->left);
        auto [diameterRight, depthRight] = diameterAndDepth(root->right);

        return max({diameterLeft, diameterRight, depthLeft + depthRight});
        
    }
};
