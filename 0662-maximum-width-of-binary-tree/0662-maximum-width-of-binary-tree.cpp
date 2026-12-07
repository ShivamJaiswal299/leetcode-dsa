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
    int widthOfBinaryTree(TreeNode* root) {
//we cant do normal lvl order traversal to count, we first have to assign indexes to all nodes then do traversal so calculate the width.
//but here the input size are huge so we have to assign indexes starting from 0 in each level so that overflow doesnt happen.
        if(root==NULL) return 0;
        long long ans = 0;
        queue<pair<TreeNode*,long long>> q;//will carry node add. and idx.
        q.push({root,0});
        while(!q.empty()){
            int n = q.size();
            long long first = q.front().second;//will help in making idx.
            long long last = first;//will be updated every iteration of for loop , at the end will be helpful calculating the width.
            for(int i = 0;i<n;i++){
                TreeNode* curr = q.front().first;
                long long idx = q.front().second - first;//idx starting from 0 and not from previous idx+1.
                q.pop();
                last=idx;//updation happening every iteration.
                //2n+1 and 2n+2 are two child node of parent n.
                if(curr->left!=NULL) q.push({curr->left,2*idx+1});
                if(curr->right!=NULL) q.push({curr->right,2*idx+2});
            }
        ans = max(ans,last+1);
        }
    return (int)ans;
    }
};