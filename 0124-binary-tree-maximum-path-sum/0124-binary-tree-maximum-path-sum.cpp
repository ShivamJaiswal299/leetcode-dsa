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
    int ans=INT_MIN;
    int maxSum(TreeNode* root){
        if(root==NULL) return 0;
        int leftmaxsum = max(0,maxSum(root->left));
        int rightmaxsum = max(0,maxSum(root->right));
        ans=max(ans,leftmaxsum+rightmaxsum+root->val);
        return max(leftmaxsum,rightmaxsum)+root->val;
    }
    int maxPathSum(TreeNode* root) {
        maxSum(root);
        return ans;
    }
};