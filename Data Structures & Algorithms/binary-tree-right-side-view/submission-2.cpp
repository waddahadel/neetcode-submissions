class Solution {
public:
    vector<int> rightSideView(TreeNode* root) {
        vector<int> res;

        auto dfs = [&](this auto& self, TreeNode* node, int level) -> void {
            if (!node) return;

            // First node visited at this depth is the rightmost one
            if (level == static_cast<int>(res.size())) {
                res.push_back(node->val);
            }

            // Explore right subtree first, then left
            self(node->right, level + 1);
            self(node->left, level + 1);
        };

        dfs(root, 0);
        return res;
    }
};