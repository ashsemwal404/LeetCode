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
    int diameter(TreeNode * root, int &ans)
    {
        if(!root)
            return 0;

        int leftHeight=diameter(root->left,ans);
        int rightHeight=diameter(root->right,ans);
        int maxHeight=max(leftHeight,rightHeight);
        ans=max(ans,max(maxHeight,leftHeight+rightHeight));
        return maxHeight+1;

    }
public:
    int diameterOfBinaryTree(TreeNode* root) {
        int ans=0;
        diameter(root,ans);
        return ans;
    }
};