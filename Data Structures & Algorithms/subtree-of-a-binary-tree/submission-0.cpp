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
        if(!root&&!subroot){
            return true;
        }
        else if(root&&subroot){
            if(root->val==subroot->val){
                return root->val==subroot->val&&check(root->left,subroot->left)&&check(root->right,subroot->right);
            }
            else{
                return check(root->left,subroot)||check(root->right,subroot);
            }
        }
        else{
            return false;
        }
    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        return check(root,subRoot);
    }
};
