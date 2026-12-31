class Solution {
public:
    bool isValidBST(TreeNode* root) {
        if(!root) return true;
        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()){
            TreeNode* temp=q.front();
            q.pop();

            if(temp->left!=nullptr){
                if(temp->left->val>=temp->val){
                    return false;
                }
                q.push(temp->left);
            }
            if(temp->right!=nullptr){
                if(temp->right->val<=temp->val){
                    return false;
                }
                q.push(temp->right);
            }
        }
        return true;
    }
};
