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
    int ans = INT_MAX;
    int prev = -1;

    void solve(TreeNode* root) {
        if (root == NULL) {
            return;
        }

        // Step 1: Left subtree
        solve(root->left);

        // Step 2: Current node
        if (prev != -1) {
            ans = min(ans, root->val - prev);
        }

        prev = root->val;

        // Step 3: Right subtree
        solve(root->right);
    }

    int minDiffInBST(TreeNode* root) {
        ans = INT_MAX;
        prev = -1;

        solve(root);

        return ans;
    }
};