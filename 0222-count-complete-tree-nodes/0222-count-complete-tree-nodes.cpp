/*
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
//THIS METHOD TAKES O(n) WHICH BREAKS QUESTION RESTRICTIONS. SO NEW METHOD BELOW.
    // int countNodes(TreeNode* root) {
    //     if(root==NULL) return 0;
    //     int cnt = 0;
    //     queue <TreeNode*> q;
    //     q.push(root);
    //     while(!q.empty()){
    //         TreeNode* curr = q.front(); q.pop(); cnt++;
    //         if(curr->left) q.push(curr->left);
    //         if(curr->right) q.push(curr->right);
    //     }
    // return cnt;
    // }
    int countNodes(TreeNode* root) {
//idea is that - at each node, at least one child's subtree is perfect and returns immediately, so only one path of recursion goes deeper.
        if(root==NULL) return 0;
        int hl = 0 , hr = 0;//count levels
        TreeNode* curr = root;
        while(curr){
            hl++;
            curr=curr->left;
        }
        curr=root;
        while(curr){
            hr++;
            curr=curr->right;
        }
        if(hr==hl) return (1<<hl)-1; // perfect binary tree , nodes =(2^L-1).here we use bitshifting as ^ means xor in cpp.
        return 1+countNodes(root->left)+countNodes(root->right);

    }
};