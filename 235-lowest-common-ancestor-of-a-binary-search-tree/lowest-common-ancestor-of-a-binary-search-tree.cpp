/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(!root)
            return nullptr;
        
        TreeNode * temp=root;
        if(p==q)
            return p;
        if(p->val>q->val)
        {
            TreeNode * temp=p;
            p=q;
            q=temp;
        }

        while(temp)
        {
            if(!temp)
                return temp;
            if(temp==p or temp==q)
                return temp;
            if(p->val<temp->val and q->val<temp->val)
                {
                    temp=temp->left;
                }
            else if(p->val>temp->val and q->val>temp->val)
                {
                    temp=temp->right;
                }
            else if(p->val<temp->val and temp->val<q->val)
                return temp;
        }
        return nullptr;
    }
};