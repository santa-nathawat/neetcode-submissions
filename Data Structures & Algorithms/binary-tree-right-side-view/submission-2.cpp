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
    vector<int> rightSideView(TreeNode* root) {
        queue<TreeNode*> q;
        if (root == nullptr) {
            return {};
        }
        q.push(root);
        vector<int> output;

        while (!q.empty()) {
            int st = q.size();
            for (int i = 0; i < st; i++) {
                auto x = q.front();
                if (i == st - 1) output.push_back(x->val);
                if (x->left != nullptr) q.push(x->left);
                if (x->right != nullptr) q.push(x->right);
                q.pop();
            }
        }
        return output;
    }
};
