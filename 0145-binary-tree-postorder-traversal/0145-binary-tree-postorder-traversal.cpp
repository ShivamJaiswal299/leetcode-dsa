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
    vector<int> postorderTraversal(TreeNode* root) {
      if(root==NULL) return {};
      stack<TreeNode*> stk1,stk2;
      stk1.push(root);
      while(!stk1.empty()){
        TreeNode* curr = stk1.top();
        stk2.push(curr);
        stk1.pop();
        if(curr->left!=NULL) stk1.push(curr->left);
        if(curr->right!=NULL) stk1.push(curr->right);
      }
      //declaring vector for storing ans.
      vector<int> ans;
      while(!stk2.empty()){
        ans.push_back((stk2.top())->val);
        stk2.pop();
      }
      return ans; 
    }
};
        //recursive approach
        // if(root==NULL){
        //     return {};
        // }
        // vector<int> ans;
        // vector<int> left = postorderTraversal(root->left);
        // ans.insert(ans.end(),left.begin(),left.end());
        // vector<int> right = postorderTraversal(root->right);
        // ans.insert(ans.end(),right.begin(),right.end());
        // ans.push_back(root->val);
        // return ans;