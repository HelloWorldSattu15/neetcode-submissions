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
   int maxDepth(TreeNode* root){
    if(root==NULL)return 0;
    return 1 + max(maxDepth(root->left),maxDepth(root->right));
   }
   void solve(TreeNode* root,int & len){
        if(root==NULL)return;
        int left = maxDepth(root->left);
        int right = maxDepth(root->right);
        len = max(len,left+right);
        solve(root->left,len);
        solve(root->right,len);
   }

    int diameterOfBinaryTree(TreeNode* root) {
        int len = 0;
        solve(root,len);
        return len;
    }
};
