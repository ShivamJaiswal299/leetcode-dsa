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
// Logic is that we will first traverse by any algorithm. For example, here we did for BFS and assign coordinates to each nodes. Then store that in a map and at last traverse the map on the basis of vertical levels.
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        if(root==NULL) return {};

        queue <pair<TreeNode*,pair<int,int>>> q;//to help BFS traversal.
        q.push({root,{0,0}});
        map<int,map<int,multiset<int>>> mp; //this will actually store the nodes with the coordinates (as queue store nothing after traversal).  {vert,{row,MULTISET}}
        while(!q.empty()){
            auto temp = q.front();
            TreeNode* curr = temp.first;
            q.pop();
            int vert = temp.second.first;
            int col = temp.second.second;
            mp[vert][col].insert(curr->val) ;//storing in map.
            if(curr->left!=NULL) q.push({curr->left,{vert-1,col+1}});
            if(curr->right!=NULL) q.push({curr->right,{vert+1,col+1}});
        }
        //now all nodes are there in the map, now lets traverse and put in ans.
        vector<vector<int>> ans;
        for(auto i:mp){ //{_,{_,_}}  -> this is the type
            vector<int> temp;
            for(auto j:i.second){//{_,_}  -> this is the type.
                temp.insert(temp.end(),j.second.begin(),j.second.end());//j.second stores the node values.
            }
            ans.push_back(temp);
        }
        return ans;
    }
};