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
    vector<int> inorderTraversal(TreeNode* root) {
        //inorder can be implemented by stack.
        stack <TreeNode*> st;
        vector<int> ans;
        TreeNode* curr=root;
        while(curr!=NULL || !st.empty()){
            while(curr!=NULL){
                st.push(curr);
                curr=curr->left;
            }
            curr=st.top();//access the top element
            ans.push_back(curr->val);
            curr=curr->right;
            st.pop();//remove the top element
        }
        return ans;
    }
};

    //RECURSION APPROACH
    // vector<int> inorderTraversal(TreeNode* root) {
    //     if(root==NULL){
    //         return {}; 
    //     }
    //     vector<int> ans;
    //     vector<int> left = inorderTraversal(root->left);
    //     ans.insert(ans.end(),left.begin(),left.end());
    //     ans.push_back(root->val);
    //     vector<int> right = inorderTraversal(root->right);
    //     ans.insert(ans.end(),right.begin(),right.end());
    //     //no push_back as we are appending multiple elements at once 
    //     return ans;
    // }