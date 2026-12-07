/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        //Logic is that the target has three directions to move the parent direction, the left direction, and right direction. So we have to move in three directions till k distance.
        // For moving in parent direction we should have the parent of a root that can be implemented by an ordered map 
        unordered_map<TreeNode*,TreeNode*> parent;//this will store the parents.
        markparent(root,parent);//this will find all the parent and store in map.
        unordered_map<TreeNode*,bool> visited;//needed so that we dont traverse back.eg- going at parent and moving all 3 direction eventhough the direction we came from is unneccessary.
        queue<TreeNode*> q;//now perform a basic BFS while maitaining visited[].
        q.push(target);
        visited[target]=true;
        int dist = 0;//calculate distance travelled so far.
        while(!q.empty()){
            int n = q.size();
            if(dist++==k) break;//stop when distance reached.
            for(int i=0;i<n;i++){
                TreeNode* curr = q.front(); q.pop();
// Here we will go in all three directions left right and parent and push in the queue and mark visited 
                if(curr->left && !visited[curr->left]){
                    q.push(curr->left);
                    visited[curr->left]=true;
                }
                if(curr->right && !visited[curr->right]){
                    q.push(curr->right);
                    visited[curr->right]=true;
                }
                if(parent[curr] && !visited[parent[curr]]){
                    q.push(parent[curr]);
                    visited[parent[curr]]=true;
                }
            }
        }
//All the elements in the queue are now the elements at distance k 
        vector<int> ans;
        while(!q.empty()){
            TreeNode* curr = q.front(); q.pop();
            ans.push_back(curr->val);
        }
        return ans;
    }
private:
    void markparent(TreeNode* root,unordered_map<TreeNode*,TreeNode*> &parent){
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            TreeNode* curr = q.front(); q.pop();
            if(curr->left){
                q.push(curr->left);
                parent[curr->left]=curr;//saving the parent of curr.
            }
            if(curr->right){
                q.push(curr->right);
                parent[curr->right]=curr;
            }
        } 
    }
};