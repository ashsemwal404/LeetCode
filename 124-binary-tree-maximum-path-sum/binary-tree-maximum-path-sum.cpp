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
    int maxPathSum(TreeNode* root,int &ans)
    {
        if(!root)
            return 0;
        int leftPath=maxPathSum(root->left,ans);
        int rightPath=maxPathSum(root->right,ans);
        int pathSum=max(leftPath,rightPath)+root->val;
        ans=max(max(pathSum,root->val),max(leftPath+rightPath+root->val,ans));
        return max(pathSum,root->val);
    }
public:
    int maxPathSum(TreeNode* root) {
        int ans=INT_MIN;
        maxPathSum(root,ans);
        return ans;
    }
};