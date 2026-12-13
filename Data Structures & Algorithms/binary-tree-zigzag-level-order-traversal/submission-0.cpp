class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        if (!root) return {};

        vector<vector<int>> res;
        queue<TreeNode*> q{{root}};
        int level = 0;

        while (!q.empty()) {
            int n = static_cast<int>(q.size());
            vector<int> row;
            row.reserve(n);

            while (n--) {
                TreeNode* node = q.front();
                q.pop();
                row.push_back(node->val);

                if (node->left) q.push(node->left);
                if (node->right) q.push(node->right);
            }

            if (level % 2 == 1) {
                reverse(row.begin(), row.end());
            }

            res.push_back(move(row));
            level++;
        }

        return res;
    }
};