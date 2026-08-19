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

    void ans(TreeNode* root, int &k, int &value){
        if(!root)return;
        if(root->left)ans(root->left,k,value);
        k--;
        if(k==0){
            value= root->val;
            return;
        }
        if(root->right)ans(root->right,k,value);
    }

    int kthSmallest(TreeNode* root, int k) {
        int val=0;
        ans(root, k, val);
        return val;
    }
};
