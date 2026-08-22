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

    bool check(TreeNode* root, TreeNode* subroot) {
        if(!subroot) return true;      // empty subRoot is always subtree
        if(!root) return false;        // non-empty subRoot can't fit in empty root

        if(root->val == subroot->val) {
            return check(root->left, subroot->left) && check(root->right, subroot->right);
        }
        return false;  // values not equal, so not same tree
    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(!root) return false;  // can't find subRoot in empty tree
        if(check(root, subRoot)) return true;
        return isSubtree(root->left, subRoot) || isSubtree(root->right, subRoot);
    }
};
