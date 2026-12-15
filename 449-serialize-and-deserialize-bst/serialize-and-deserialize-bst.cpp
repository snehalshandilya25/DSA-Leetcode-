/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:
      void preorder(TreeNode* root, string &ans) {
        if (root == NULL)
            return;

        ans += to_string(root->val) + ",";

        preorder(root->left, ans);
        preorder(root->right, ans);
    }
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
          string ans = "";

        preorder(root, ans);

        return ans;
    }
    
    // Decodes your encoded data to tree.
     TreeNode* build(vector<int>& nums, int &index,
                    int lower, int upper) {

        if (index >= nums.size())
            return NULL;

        int val = nums[index];

        // Check whether this value belongs
        // to the current subtree.
        if (val <= lower || val >= upper)
            return NULL;

        TreeNode* root = new TreeNode(val);

        index++;

        root->left = build(nums, index, lower, val);

        root->right = build(nums, index, val, upper);

        return root;
    }

    TreeNode* deserialize(string data) {
        
        if (data.empty())
            return NULL;

        vector<int> nums;

        stringstream ss(data);
        string temp;

        while (getline(ss, temp, ',')) {
            nums.push_back(stoi(temp));
        }

        int index = 0;

        return build(nums, index, INT_MIN, INT_MAX);
    }
};

// Your Codec object will be instantiated and called as such:
// Codec* ser = new Codec();
// Codec* deser = new Codec();
// string tree = ser->serialize(root);
// TreeNode* ans = deser->deserialize(tree);
// return ans;