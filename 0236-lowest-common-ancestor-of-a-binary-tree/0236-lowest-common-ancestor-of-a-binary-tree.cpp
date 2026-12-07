/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
 /*
class Solution {
public://this one is my approach but better approach below with better results though same time complexity and 2x space.
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(root==NULL) return NULL;
        //we will find path of p and q and the lowest common node in them will be the LCA.
        vector<TreeNode*> pPath,qPath;
        TreeNode* curr = root;
//traverse for pPath
        preorder(curr,p,pPath);
//traverse for qPath
        curr=root;
        preorder(curr,q,qPath);
//comparing common nodes.
        TreeNode* ans = NULL;
        for(int i=0;i<min(pPath.size(),qPath.size());i++){
            if(pPath[i]==qPath[i]) ans = pPath[i];
            else return ans;
        }
        return ans;
    }
private:
    bool preorder(TreeNode*root,TreeNode*x,vector<TreeNode*>&path){
        if(root==NULL) return false;
        path.push_back(root);
        if(root==x) return true;
        //function is inside the if condition , this is a trick which helps us get out of all the recursion if we find a soln.
        if(preorder(root->left,x,path)) return true;
        if(preorder(root->right,x,path)) return true;
        
        path.pop_back(); //for exploring another path we have to pop the node that is in path having no x.
        return false;
    }
};
*/

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        //if root is the LCA or root is null.
        if(root==NULL || root== p || root ==q) return root;
        //left and right will contain either null or the LCA itself.
        TreeNode* left = lowestCommonAncestor(root->left, p, q);
        TreeNode* right = lowestCommonAncestor(root->right, p, q);
        //if both null so not found the LCA. 
        if(left != NULL && right != NULL) return root;
        return left != NULL ? left : right;
    }
};
