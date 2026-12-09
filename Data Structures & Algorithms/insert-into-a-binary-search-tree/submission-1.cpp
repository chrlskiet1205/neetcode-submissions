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
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        TreeNode* curr = root;
        if (curr == nullptr) return root = new TreeNode(val);
        while (!(val < curr->val && curr->left == nullptr) && !(val > curr->val && curr->right == nullptr)){
            if (val < curr->val) curr = curr->left;
            else curr = curr->right;
        }
        if (val < curr->val) curr->left = new TreeNode(val);
        else curr->right = new TreeNode(val);
        return root;        
    }
};