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
    int diameter(TreeNode* root,int & ans)
    {
        if(!root)
        {
            return 0;
        }

        int left=diameter(root->left,ans);
        int right=diameter(root->right,ans);
        int maxPath=max(left,right);

        ans=max(ans,left+right+1);
        return 1+maxPath;

    }
public:
    int diameterOfBinaryTree(TreeNode* root) {
        if(!root)
            return 0;
        int ans=0;
        diameter(root,ans);
        return ans-1;
    }
};