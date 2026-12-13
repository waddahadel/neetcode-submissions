class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> res;
        if(!root) return {};

        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()){
            vector<int> intermediate = {};
            int n = q.size();
            for(int i = 0; i < n; i++){
                TreeNode* curr = q.front();
                q.pop();
                intermediate.push_back(curr->val);
                if(curr->left) q.push(curr->left);
                if(curr->right) q.push(curr->right);
            }

            res.push_back(intermediate);  
        }

        return res;
    }
};