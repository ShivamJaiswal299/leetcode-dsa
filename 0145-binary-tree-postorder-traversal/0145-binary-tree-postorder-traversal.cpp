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
      //USING 1 STACK-as preorder is Root->l->r, its reverse is r->l->Root but postorder is l->r->Root. so to get this , we process the right first by putting right at top of stack.
      if(root==NULL) return {};
      stack <TreeNode*> st;
      vector<int> ans;
      st.push(root);
      while(!st.empty()){
        TreeNode* curr = st.top();
        st.pop();
        ans.push_back(curr->val);
        //push left and right node into the stack.
        //pushing left first then right leads to processing of right node first due to pop from the top.
        if(curr->left != NULL) st.push(curr->left);
        if(curr->right != NULL) st.push(curr->right);
      }
      //now we reverse it .
      reverse(ans.begin(),ans.end());
      return ans;
    }
    //USING 2 STACKS
    // vector<int> postorderTraversal(TreeNode* root) {
    //   if(root==NULL) return {};
    //   stack<TreeNode*> stk1,stk2;
    //   stk1.push(root);
    //   while(!stk1.empty()){
    //     TreeNode* curr = stk1.top();
    //     stk2.push(curr);
    //     stk1.pop();
    //     if(curr->left!=NULL) stk1.push(curr->left);
    //     if(curr->right!=NULL) stk1.push(curr->right);
    //   }
    //   //declaring vector for storing ans.
    //   vector<int> ans;
    //   while(!stk2.empty()){
    //     ans.push_back((stk2.top())->val);
    //     stk2.pop();
    //   }
    //   return ans; 
    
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