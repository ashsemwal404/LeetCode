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
    TreeNode * createBst(vector <int> & preorder,int &ind ,int left,int right)
    {
        if(ind>=preorder.size())
            return nullptr;
        
        if(preorder[ind]<=left or right<=preorder[ind])
            return nullptr;
        else
        {   
        TreeNode * node=new TreeNode(preorder[ind]);
            ind++;
        node->left=createBst(preorder,ind,left,node->val);
        node->right=createBst(preorder,ind,node->val,right);
        return node;
        }
        return nullptr;
    }
public:
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int index=0;
        return createBst(preorder,index,INT_MIN,INT_MAX);
    }
};