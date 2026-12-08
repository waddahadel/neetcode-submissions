class Solution {
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        if (preorder.empty() || inorder.empty()) return nullptr;

        TreeNode* root = new TreeNode(preorder[0]);
        auto it = find(inorder.begin(), inorder.end(), preorder[0]);
        int mid = it - inorder.begin();

        vector<int> leftPre(preorder.begin() + 1, preorder.begin() + mid + 1);
        vector<int> leftIn(inorder.begin(), inorder.begin() + mid);
        root->left = buildTree(leftPre, leftIn);

        vector<int> rightPre(preorder.begin() + mid + 1, preorder.end());
        vector<int> rightIn(inorder.begin() + mid + 1, inorder.end());
        root->right = buildTree(rightPre, rightIn);

        return root;
    }
};