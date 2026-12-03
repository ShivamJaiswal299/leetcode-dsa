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
    vector<vector<int>> levelOrder(TreeNode* root) {
        if(root==NULL) return {};
        queue <TreeNode*> q;
        q.push(root);
        vector<vector <int>> ans;
        while(!q.empty()){
            //we have to do it in 2d so we need for loop inside for each level , hence we have to run loop for q.size()
            int lvlsize = q.size();
            vector<int>level;
            for(int i = 0;i<lvlsize;i++){//if there are 2 elements, this will run 2 times.
                TreeNode* temp = q.front();
                q.pop();
                level.push_back(temp->val);
                if(temp->left!=NULL) q.push(temp->left);
                if(temp->right!=NULL) q.push(temp->right);
            }
            ans.push_back(level);
        }
        return ans;
    }
};