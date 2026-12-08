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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {

        if(root->val == p->val || root->val == q->val) return root;

        if(root->val < p->val && root->val < q->val){
            // search right
            return lowestCommonAncestor(root->right, p, q);
        }
        if(root->val > p->val && root->val > q->val){
            // search left
            return lowestCommonAncestor(root->left, p, q);
        }
        else return root;
    }
};
