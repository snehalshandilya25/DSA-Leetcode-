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
/* vector<int> ans;
void inorder(TreeNode* root){
   /* Recurrsion method
    if(root==NULL){
        return;
    }
    inorder(root->left);
    ans.push_back(root->val);
    inorder(root->right);
} */
    vector<int> inorderTraversal(TreeNode* root) {
       /* ans.clear();
        inorder(root);
        return ans; */


        // Morris Inorder Transversal
        vector<int> ans;
        TreeNode* curr=root;
        while(curr!=NULL){
            if(curr->left==NULL){
                ans.push_back(curr->val);
                curr=curr->right;
            }
            else{
                // find ip
               TreeNode* IP=curr->left;
               while(IP->right!=NULL && IP->right!=curr){
                IP=IP->right;
               }
               if(IP->right==NULL){
                IP->right=curr; //create thread
                curr=curr->left;
               } else{
                 IP->right=NULL;
                 ans.push_back(curr->val);
                 curr=curr->right;
               }
            }
        }
        return ans;
    }
};