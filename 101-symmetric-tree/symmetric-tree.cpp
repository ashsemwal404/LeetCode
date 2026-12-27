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
    bool checkSymetry(TreeNode * l,TreeNode * r)
    {
        if(!l and !r)
            return true;
        if(!l || !r || l->val!=r->val)
            return false;
        
        return checkSymetry(l->left,r->right) and checkSymetry(l->right,r->left);
    }
public:
    bool isSymmetric(TreeNode* root) {
        return checkSymetry(root->left,root->right);
    }
};