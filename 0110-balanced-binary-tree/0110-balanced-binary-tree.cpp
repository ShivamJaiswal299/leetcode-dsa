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
    //key thing is this function - returns height of subtree, or -1 if it is unbalanced
    int height(TreeNode* root){
        // empty tree  height 0
        if(root==NULL) return 0;

        // get left height, if it is already -1 then stop
        int lh = height(root->left);
        if(lh==-1) return lh;

        // same for right side
        int rh = height(root->right);
        if(rh==-1) return rh;

        // heights differ check
        if(abs(lh-rh)>1) return -1;

        // balanced, so return the real height 
        return 1+max(lh,rh);
    }

    bool isBalanced(TreeNode* root) {
        // if height is -1 anywhere, the tree is not balanced
        return height(root)!=-1;
    }
};