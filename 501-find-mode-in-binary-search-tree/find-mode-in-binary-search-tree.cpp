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
    vector<int> ans;
    int prev = 0;
    int count = 0;
    int maxCount = 0;
    bool first = true;

    void inorder(TreeNode* root) {

        if(root == NULL) {
            return;
        }

        // Visit left subtree
        inorder(root->left);

        // Process current node
        if(first || root->val != prev) {
            count = 1;
            first = false;
        }
        else {
            count++;
        }

        // Update modes
        if(count > maxCount) {
            maxCount = count;
            ans.clear();
            ans.push_back(root->val);
        }
        else if(count == maxCount) {
            ans.push_back(root->val);
        }

        prev = root->val;

        // Visit right subtree
        inorder(root->right);
    }

    vector<int> findMode(TreeNode* root) {
        inorder(root);
        return ans;
    }
};
