class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> result;
        if (root == nullptr) return result;

        queue<TreeNode*> nodes_queue;
        nodes_queue.push(root);

        while (!nodes_queue.empty()) {
            int len = static_cast<int>(nodes_queue.size());
            vector<int> level;
            level.reserve(len); 

            for (int i = 0; i < len; i++) {
                TreeNode* node = nodes_queue.front();
                nodes_queue.pop();

                level.push_back(node->val);

                if (node->left != nullptr)  nodes_queue.push(node->left);
                if (node->right != nullptr) nodes_queue.push(node->right);
            }

            result.push_back(move(level));
        }

        return result;
    }
};