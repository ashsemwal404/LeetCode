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
    void inorder(TreeNode * root,int k,vector <int> &inorderArr)
    {
        if(!root)
        {
            return;
        }
        
        if(inorderArr.size()<k)
        inorder(root->left,k,inorderArr);
        
        inorderArr.push_back(root->val);
        
        if(inorderArr.size()<k)
        inorder(root->right,k,inorderArr);
    }
public:
    int kthSmallest(TreeNode* root, int k) {
        vector <int> inorderArr;
        inorder(root,k,inorderArr);
        return inorderArr[k-1];

    }
};