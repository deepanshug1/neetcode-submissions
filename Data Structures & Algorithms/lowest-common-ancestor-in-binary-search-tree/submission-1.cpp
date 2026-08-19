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

    void check(TreeNode* root, TreeNode* p, TreeNode* q, TreeNode* &ans){
        if(!root)return ;

        if(root->val>p->val&&root->val>q->val){
            check(root->left,p,q,ans);
        }
        else if(root->val<p->val&&root->val<q->val){
            check(root->right,p,q,ans);
        }
        else{
            ans=root;
        }

    }

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        TreeNode* ans;
        check(root,p,q,ans);
        return ans;
    }
};
