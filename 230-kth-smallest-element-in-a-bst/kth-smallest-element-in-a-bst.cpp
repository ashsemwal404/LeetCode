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
    void inorder(TreeNode * root,int &k,int &Ans)
    {
        if(!root)
        {
            return;
        }
        
        if(k==0)
            return;

        inorder(root->left,k,Ans);
        if(--k==0)
        {
            Ans=root->val;
            return;
        }
        inorder(root->right,k,Ans);
        
    }
public:
    int kthSmallest(TreeNode* root, int k) {
        int ans;
        inorder(root,k,ans);
        return ans;

    }
};