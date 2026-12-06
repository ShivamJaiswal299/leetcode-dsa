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
    vector<int> rightSideView(TreeNode* root) {
        if(root==NULL) return {};
        queue<pair<int,TreeNode*>> q;
        q.push({0,root});
        map<int,int> mp;
        while(!q.empty()){
            auto curr = q.front();
            q.pop();
            int level = curr.first;
            TreeNode* node = curr.second;
            if(node->left!=NULL) q.push({level+1,node->left});
            if(node->right!=NULL) q.push({level+1,node->right});
            mp[level]=node->val;
        }
        vector<int> ans;
        for(auto it: mp){
            ans.push_back(it.second);
        }
        return ans;
    }
};