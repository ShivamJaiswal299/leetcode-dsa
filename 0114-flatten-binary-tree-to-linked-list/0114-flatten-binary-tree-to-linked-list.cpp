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
    TreeNode* flatnodes = NULL; // starting node of the flattened tree.
    void flatten(TreeNode* root) {
        if(!root) return;

        // right first, then left, so when we get to root,
        // flatnodes is already the head of (left + right) flattened and we just have to link them in correct order.
        flatten(root->right);
        flatten(root->left);

        root->right = flatnodes; // link to the next node in preorder
        root->left = NULL;       // flattened list has no left children
        flatnodes = root;        // root is now the head, next node up will link to it
    }
};