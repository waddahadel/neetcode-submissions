class Solution {
public:
    int goodNodes(TreeNode* root) {
        if (root == nullptr) return 0;
        return countGood(root, root->val);
    }

private:
    int countGood(TreeNode* root, int maximum) {
        if (root == nullptr) return 0;

        int count = isGood(root->val, maximum) ? 1 : 0;
        maximum = max(maximum, root->val);

        return count + 
        countGood(root->right, maximum) 
        + countGood(root->left, maximum);
    }

    bool isGood(int value, int maximum) {
        return value >= maximum;
    }
};