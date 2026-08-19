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

    void check(TreeNode* root, int &k, int &ans){
        if(!root)return;
        check(root->left,k,ans);
        k--;
        if(k==0){
            ans=root->val;
            return;
        }
        check(root->right,k,ans);
    }

    int kthSmallest(TreeNode* root, int k) {
        int ans=0;
        check(root,k,ans);
        return ans;
    }
};
