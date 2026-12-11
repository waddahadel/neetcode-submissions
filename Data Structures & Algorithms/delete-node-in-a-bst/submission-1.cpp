class Solution {
public:
    TreeNode* deleteNode(TreeNode* root, int key) {
        if (root == nullptr) return nullptr;

        if (root->val > key) {
            root->left = deleteNode(root->left, key);
        } else if (root->val < key) {
            root->right = deleteNode(root->right, key);
        } else {
            // Case 1 & 2: 0 or 1 child
            if (root->left == nullptr) return root->right;
            if (root->right == nullptr) return root->left;

            // Case 3: 2 children -> find smallest node in right subtree (inorder successor)
            TreeNode* successor = root->right;
            while (successor->left != nullptr) {
                successor = successor->left;
            }

            root->val = successor->val;
            root->right = deleteNode(root->right, successor->val);
        }

        return root;
    }
};