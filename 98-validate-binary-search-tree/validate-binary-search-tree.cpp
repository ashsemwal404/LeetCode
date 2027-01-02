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
    bool isValid(TreeNode *root,const long &minValue,const long &maxValue)
    {
        if(!root)
            return true;

        if(minValue<=root->val and root->val<=maxValue)
            {
                bool left,right;
                left=true;
                right=true;
                if(root->left)
                    left=isValid(root->left,minValue,static_cast <long>(root->val)-1);
                if(root->right)
                    right=isValid(root->right,static_cast<long>(root->val)+1,maxValue);
                return left && right;
            }       
        return false;
    }
public:
    bool isValidBST(TreeNode* root) {
        return isValid(root,LONG_MIN,LONG_MAX);
    }
};