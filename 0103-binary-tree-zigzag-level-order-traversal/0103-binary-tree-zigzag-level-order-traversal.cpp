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
//normal bfs traversal just with a reverse operation.
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        if(root==NULL) return {};
        queue <TreeNode*> q;
        vector<vector<int>> ans;
        bool revflag=true;//alternatively reverse the each level.
        q.push(root);
        while(!q.empty()){
            int levelsize = q.size();
            vector<int> level;
            revflag=!revflag;
            for(int i=0;i<levelsize;i++){
                TreeNode* temp = q.front();
                level.push_back(temp->val);
                q.pop();
                if(temp->left!=NULL) q.push(temp->left);
                if(temp->right!=NULL) q.push(temp->right);
            } 
            if(revflag) reverse(level.begin(),level.end());
            ans.push_back(level);
        }
        return ans;
    }
};