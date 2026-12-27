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
    int depth(TreeNode *root,bool & ans)
    {
        if(!ans)
            return 0;
        if(!root)
            return 0;
        int leftHeight=depth(root->left,ans);
        int rightHeight=depth(root->right,ans);
        if(abs(leftHeight-rightHeight)>1)
            ans= false;
        return max(leftHeight,rightHeight)+1;
    }
public:
    bool isBalanced(TreeNode* root) {
        bool ans=true;
        depth(root,ans);
        return ans;
    }
};