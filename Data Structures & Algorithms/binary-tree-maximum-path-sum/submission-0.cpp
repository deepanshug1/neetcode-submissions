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
    void sum(TreeNode* root, int &ans) {
        if(!root) return;
        if(root->left)sum(root->left,ans);
        ans=max(root->val,ans+root->val);
        if(root->right)sum(root->right,ans);

    }

    int maxPathSum(TreeNode* root) {
        int ans=0;
        sum(root,ans);
        return ans;
    }
};
