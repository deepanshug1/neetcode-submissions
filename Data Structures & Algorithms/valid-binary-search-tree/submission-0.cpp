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

    bool check(TreeNode* root) {
        if(root&&root->left&&root->right){
            return root->left->val<root->val&&root->right->val>root->val&&check(root->left)&&check(root->right);
        }
        return true;
    }

    bool isValidBST(TreeNode* root) {
        return check(root);
    }
};
