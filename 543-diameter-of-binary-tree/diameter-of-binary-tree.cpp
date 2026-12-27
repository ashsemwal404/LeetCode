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
    int diameter(TreeNode * root, int &maxDiameter)
    {
        if(!root)
            return 0;

        int leftHeight=diameter(root->left,maxDiameter);
        int rightHeight=diameter(root->right,maxDiameter);
        int maxHeight=max(leftHeight,rightHeight);
        maxDiameter=max(maxDiameter,leftHeight+rightHeight);
        return maxHeight+1;

    }
public:
    int diameterOfBinaryTree(TreeNode* root) {
        int maxDiameter=0;
        diameter(root,maxDiameter);
        return maxDiameter;
    }
};