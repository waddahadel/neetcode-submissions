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
    bool isValidBST(TreeNode* root) {

        auto Validate = [&](this auto& self ,TreeNode* node,int left ,int  right){
            if(!node) return true;

            if(!(node->val > left && node->val < right)) return false;

        return self(node->left,left , node->val) && self(node->right,node->val ,right);
        };

        return Validate(root, INT_MIN , INT_MAX);
    }
};
