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

    int dep(TreeNode* root){
        if(root){
            return 1+max(dep(root->left),dep(root->right));
        }
        return 0;
    }

    int maxDepth(TreeNode* root) {
        int ans= dep(root);
        return ans;
    }
};
