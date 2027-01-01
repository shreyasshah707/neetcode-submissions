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
        vector<int> rights;
        if(root==nullptr){
            return rights;
        }
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            int levels=q.size();
            for(int i=0; i<levels; i++){
                TreeNode* temp=q.front();
                q.pop();
                if(i==levels-1){
                    rights.push_back(temp->val);
                }
                if(temp->left!=nullptr) q.push(temp->left);
                if(temp->right!=nullptr) q.push(temp->right);
            }
        }
        return rights;
    }
};
