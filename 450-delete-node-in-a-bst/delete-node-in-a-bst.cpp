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
    TreeNode* deleteNode(TreeNode* root, int key) {
         // Base case: Node does not exist
        if(root == NULL) {
            return NULL;
        }

        // Step 1: Search for the key

        if(key < root->val) {
            root->left = deleteNode(root->left, key);
        }

        else if(key > root->val) {
            root->right = deleteNode(root->right, key);
        }

        // Step 2: Node found
        else {

            // Case 1: No left child
            if(root->left == NULL) {
                TreeNode* temp = root->right;
                delete root;
                return temp;
            }

            // Case 2: No right child
            else if(root->right == NULL) {
                TreeNode* temp = root->left;
                delete root;
                return temp;
            }

            // Case 3: Both children exist

            // Find inorder successor
            TreeNode* temp = root->right;

            while(temp->left != NULL) {
                temp = temp->left;
            }

            // Copy successor value
            root->val = temp->val;

            // Delete inorder successor
            root->right = deleteNode(root->right, temp->val);
        }

        return root;
    }
};